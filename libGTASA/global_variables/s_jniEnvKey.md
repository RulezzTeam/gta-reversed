# Global `s_jniEnvKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd528` |
| **Type** | `pthread_key_t` |
| **Section** | `.bss` |
| **Base Type** | `int` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_thread.cpp:30

**Plate Comment:** s_jniEnvKey

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_jniEnvKey
// Address:  0x9bd528
// Type:     pthread_key_t
// Base type: int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_thread.cpp:30


int s_jniEnvKey;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432074` | NVThreadSpawnProc | — | READ | No |
| `0x41df24` | NVThreadGetCurrentJNIEnv | — | READ | No |
| `0x41dfa0` | NVThreadGetCurrentJNIEnv | — | READ | No |
| `0x41df44` | NVThreadGetCurrentJNIEnv | — | PARAM | No |
