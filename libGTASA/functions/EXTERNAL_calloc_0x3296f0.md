# Function: `calloc`

> **Qualified Name:** `<EXTERNAL>::calloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3296f0` |
| **Signature** | `void * calloc(size_t __nmemb, size_t __size)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3296f0` .. `0x3296ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3296f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * calloc(size_t __nmemb, size_t __size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0xe3e5d0 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3296fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3296fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __size | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __nmemb | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __size | typedef size_t ulong | 1 |
| __nmemb | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| __nmemb | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3296f0 | — |
| stmt_0 | StmtNode | call | 0x3296fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3296fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3296fc | (register, 0x4000, 8) = (ram, 0xe3e5d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e5d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3296fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296f0\n0x3296fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3296f0 | 0x3296fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3296f0\n0x3296ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3296f0 | 0x3296ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __size | typedef size_t ulong |
| parameter | __nmemb | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    calloc["calloc"]
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> calloc
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> calloc
    android_open_playback_caller["android_open_playback"]
    android_open_playback_caller --> calloc
    opensl_start_playback_caller["opensl_start_playback"]
    opensl_start_playback_caller --> calloc
    zcalloc_caller["zcalloc"]
    zcalloc_caller --> calloc
    ReadALConfig_caller["ReadALConfig"]
    ReadALConfig_caller --> calloc
    alc_init_caller["alc_init"]
    alc_init_caller --> calloc
    InitEffectSlot_caller["InitEffectSlot"]
    InitEffectSlot_caller --> calloc
    ThunkInit_caller["ThunkInit"]
    ThunkInit_caller --> calloc
    NoneCreate_caller["NoneCreate"]
    NoneCreate_caller --> calloc
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> calloc
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> calloc
    CreateRingBuffer_caller["CreateRingBuffer"]
    CreateRingBuffer_caller --> calloc
    null_open_playback_caller["null_open_playback"]
    null_open_playback_caller --> calloc
    opensl_open_playback_caller["opensl_open_playback"]
    opensl_open_playback_caller --> calloc
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> calloc
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> calloc
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> calloc
    calloc_callee["calloc"]
    calloc -->|"call"| calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `android_open_playback` | `—` | `0x41a024` |
| `opensl_start_playback` | `—` | `0x41aef4` |
| `zcalloc` | `—` | `0x3b6840` |
| `ReadALConfig` | `—` | `0x402990` |
| `alc_init` | `—` | `0x3f9390` |
| `InitEffectSlot` | `—` | `0x3ec070` |
| `ThunkInit` | `—` | `0x3f95cc` |
| `NoneCreate` | `—` | `0x3edd98` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `CreateRingBuffer` | `—` | `0x404e70` |
| `null_open_playback` | `—` | `0x419c38` |
| `opensl_open_playback` | `—` | `0x41a954` |
| `alGenFilters` | `—` | `0x406c08` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alGenEffects` | `—` | `0x405318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0xe3e5d0` | `0x3296fc` | No | Yes | calloc |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3eba54` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec08c` | InitEffectSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed4d4` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edda8` | NoneCreate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee2b0` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f94b0` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9604` | ThunkInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc034` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc6ac` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd8e8` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4029a8` | ReadALConfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404e98` | CreateRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4053c0` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406cb0` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419c80` | null_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a258` | android_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a99c` | opensl_open_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b2d0` | opensl_start_playback | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a70` | CMemoryMgr::Calloc | CMemoryMgr | UNCONDITIONAL_JUMP | No | Yes |
| `0x3b6848` | zcalloc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::calloc | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

