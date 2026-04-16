# Function: `sched_yield`

> **Qualified Name:** `<EXTERNAL>::sched_yield`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321130` |
| **Signature** | `int sched_yield(void)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321130` .. `0x32113f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321130
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int sched_yield(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sched_yield @ 0xe3e318 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_yield(void)

{
  int iVar1;
  
  iVar1 = sched_yield();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32113c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e318, 8)` | Direct function call |
| 1 | `0x32113c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321130 | — |
| stmt_0 | StmtNode | call | 0x32113c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e318, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32113c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32113c | (register, 0x4000, 4) = (ram, 0xe3e318, 8)() | (register, 0x4000, 4) | (ram, 0xe3e318, 8) | inferred |
| 1 | 0x32113c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321130\n0x32113c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321130 | 0x32113c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321130\n0x32113f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321130 | 0x32113f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e318, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sched_yield["sched_yield"]
    SetSourceiv_caller["SetSourceiv"]
    SetSourceiv_caller --> sched_yield
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> sched_yield
    alGetBufferSamplesSOFT_caller["alGetBufferSamplesSOFT"]
    alGetBufferSamplesSOFT_caller --> sched_yield
    ReleaseALEffects_caller["ReleaseALEffects"]
    ReleaseALEffects_caller --> sched_yield
    FreeThunkEntry_caller["FreeThunkEntry"]
    FreeThunkEntry_caller --> sched_yield
    ResetUIntMap_caller["ResetUIntMap"]
    ResetUIntMap_caller --> sched_yield
    ReadLock_caller["ReadLock"]
    ReadLock_caller --> sched_yield
    alGetBufferf_caller["alGetBufferf"]
    alGetBufferf_caller --> sched_yield
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> sched_yield
    alBufferiv_caller["alBufferiv"]
    alBufferiv_caller --> sched_yield
    ReleaseALSources_caller["ReleaseALSources"]
    ReleaseALSources_caller --> sched_yield
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> sched_yield
    alBufferSubSamplesSOFT_caller["alBufferSubSamplesSOFT"]
    alBufferSubSamplesSOFT_caller --> sched_yield
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> sched_yield
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> sched_yield
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> sched_yield
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> sched_yield
    alProcessUpdatesSOFT_caller["alProcessUpdatesSOFT"]
    alProcessUpdatesSOFT_caller --> sched_yield
    alGetBufferiv_caller["alGetBufferiv"]
    alGetBufferiv_caller --> sched_yield
    NewThunkEntry_caller["NewThunkEntry"]
    NewThunkEntry_caller --> sched_yield
    alDeleteAuxiliaryEffectSlots_caller["alDeleteAuxiliaryEffectSlots"]
    alDeleteAuxiliaryEffectSlots_caller --> sched_yield
    ALCcontext_DecRef_caller["ALCcontext_DecRef"]
    ALCcontext_DecRef_caller --> sched_yield
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> sched_yield
    WriteLock_caller["WriteLock"]
    WriteLock_caller --> sched_yield
    alDeleteEffects_caller["alDeleteEffects"]
    alDeleteEffects_caller --> sched_yield
    ReleaseALFilters_caller["ReleaseALFilters"]
    ReleaseALFilters_caller --> sched_yield
    alGetBufferi_caller["alGetBufferi"]
    alGetBufferi_caller --> sched_yield
    alBufferSubDataSOFT_caller["alBufferSubDataSOFT"]
    alBufferSubDataSOFT_caller --> sched_yield
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> sched_yield
    RemoveUIntMapKey_caller["RemoveUIntMapKey"]
    RemoveUIntMapKey_caller --> sched_yield
    LoadData_caller["LoadData"]
    LoadData_caller --> sched_yield
    LookupUIntMapKey_caller["LookupUIntMapKey"]
    LookupUIntMapKey_caller --> sched_yield
    InsertUIntMapEntry_caller["InsertUIntMapEntry"]
    InsertUIntMapEntry_caller --> sched_yield
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> sched_yield
    ReleaseALAuxiliaryEffectSlots_caller["ReleaseALAuxiliaryEffectSlots"]
    ReleaseALAuxiliaryEffectSlots_caller --> sched_yield
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> sched_yield
    ReleaseALBuffers_caller["ReleaseALBuffers"]
    ReleaseALBuffers_caller --> sched_yield
    sched_yield_callee["sched_yield"]
    sched_yield -->|"call"| sched_yield_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `alGetBufferSamplesSOFT` | `—` | `0x3f76c0` |
| `ReleaseALEffects` | `—` | `0x406434` |
| `FreeThunkEntry` | `—` | `0x3ec6f8` |
| `ResetUIntMap` | `—` | `0x415794` |
| `ReadLock` | `—` | `0x3f7b10` |
| `alGetBufferf` | `—` | `0x3f832c` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alBufferiv` | `—` | `0x3f8054` |
| `ReleaseALSources` | `—` | `0x410310` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `alBufferSubSamplesSOFT` | `—` | `0x3f733c` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alGenEffects` | `—` | `0x405318` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alProcessUpdatesSOFT` | `—` | `0x411614` |
| `alGetBufferiv` | `—` | `0x3f8bc4` |
| `NewThunkEntry` | `—` | `0x3ec114` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |
| `WriteLock` | `—` | `0x3ef6b0` |
| `alDeleteEffects` | `—` | `0x4056e4` |
| `ReleaseALFilters` | `—` | `0x4079dc` |
| `alGetBufferi` | `—` | `0x3f8798` |
| `alBufferSubDataSOFT` | `—` | `0x3ef21c` |
| `alGenSources` | `—` | `0x408b94` |
| `RemoveUIntMapKey` | `—` | `0x3ed044` |
| `LoadData` | `—` | `0x3eed78` |
| `LookupUIntMapKey` | `—` | `0x3ece94` |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `ReleaseALAuxiliaryEffectSlots` | `—` | `0x3ee07c` |
| `alGenFilters` | `—` | `0x406c08` |
| `ReleaseALBuffers` | `—` | `0x3f8e48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sched_yield` | `<EXTERNAL>` | `0xe3e318` | `0x32113c` | No | Yes | sched_yield |

## Reference Graph

**Incoming:** 112 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebb10` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebb40` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebb84` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eccb8` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eccf0` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecdc0` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecdf8` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec15c` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec198` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec1e8` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec2f0` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec32c` | NewThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec4b8` | InsertUIntMapEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec4f0` | InsertUIntMapEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec910` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec940` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec984` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eced4` | LookupUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecf0c` | LookupUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecf5c` | LookupUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed098` | RemoveUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed0d0` | RemoveUIntMapKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee0f4` | ReleaseALAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee124` | ReleaseALAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee168` | ReleaseALAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9fe8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa020` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa0f0` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa128` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa1f8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa230` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8ebc` | ReleaseALBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8eec` | ReleaseALBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8f30` | ReleaseALBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4064a0` | ReleaseALEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4064d0` | ReleaseALEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406514` | ReleaseALEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407a48` | ReleaseALFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407a78` | ReleaseALFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407abc` | ReleaseALFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41043c` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41046c` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4104b0` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec738` | FreeThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec774` | FreeThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ec7c4` | FreeThunkEntry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee328` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee358` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee39c` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee610` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee640` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee684` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef398` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef3d0` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef6fc` | WriteLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef734` | WriteLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f73e4` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f741c` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f775c` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7794` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f77e4` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7b44` | ReadLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7b7c` | ReadLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7bc8` | ReadLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f80e0` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8118` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f83a8` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f83e0` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f842c` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8c88` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8cc0` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8d0c` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc39c` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc3c8` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc40c` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc4d4` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc500` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc544` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405464` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405494` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4054d8` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405798` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4057c8` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40580c` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406d54` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406d84` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406dc8` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40701c` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40704c` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407090` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408d78` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408da8` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408dec` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409060` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409090` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4090d4` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e170` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e19c` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e1e4` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411680` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4116b8` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411708` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4157e0` | ResetUIntMap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415818` | ResetUIntMap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8900` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8938` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8984` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eefa4` | LoadData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eefdc` | LoadData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ac80` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40acb8` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ad08` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | <EXTERNAL>::sched_yield | <EXTERNAL> | DATA | Yes | Yes |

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

