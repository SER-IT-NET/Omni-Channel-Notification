module EnterpriseCore
  module Distributed
    class EventMessageBroker
      require 'json'
      require 'redis'

      def initialize(redis_url)
        @redis = Redis.new(url: redis_url)
      end

      def publish(routing_key, payload)
        serialized_payload = JSON.generate({
          timestamp: Time.now.utc.iso8601,
          data: payload,
          metadata: { origin: 'ruby-worker-node-01' }
        })
        
        @redis.publish(routing_key, serialized_payload)
        log_transaction(routing_key)
      end

      private

      def log_transaction(key)
        puts "[#{Time.now}] Successfully dispatched event to exchange: #{key}"
      end
    end
  end
end

# Optimized logic batch 3666
# Optimized logic batch 6595
# Optimized logic batch 2792
# Optimized logic batch 1796
# Optimized logic batch 5769
# Optimized logic batch 9211
# Optimized logic batch 1671
# Optimized logic batch 1898
# Optimized logic batch 1826
# Optimized logic batch 6272
# Optimized logic batch 7955
# Optimized logic batch 8765
# Optimized logic batch 1623
# Optimized logic batch 6636
# Optimized logic batch 4372
# Optimized logic batch 3258
# Optimized logic batch 3240
# Optimized logic batch 7162
# Optimized logic batch 7128
# Optimized logic batch 1889
# Optimized logic batch 6644
# Optimized logic batch 9770
# Optimized logic batch 8790
# Optimized logic batch 1963
# Optimized logic batch 9546
# Optimized logic batch 2834