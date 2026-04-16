# Function: `strncasecmp`

> **Qualified Name:** `<EXTERNAL>::strncasecmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325660` |
| **Signature** | `int strncasecmp(char * __s1, char * __s2, size_t __n)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325660` .. `0x32566f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325660
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int strncasecmp(char * __s1, char * __s2, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0xe3e428 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32566c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e428, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32566c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32566c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __s2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s1 | char * | 1 |
| __s2 | char * | 1 |
| __n | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325660 | — |
| stmt_0 | StmtNode | call | 0x32566c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e428, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32566c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32566c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32566c | (register, 0x4000, 4) = (ram, 0xe3e428, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e428, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32566c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32566c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325660\n0x32566c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325660 | 0x32566c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325660\n0x32566f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325660 | 0x32566f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s1 | char * |
| parameter | __s2 | char * |
| parameter | __n | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e428, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strncasecmp["strncasecmp"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> strncasecmp
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> strncasecmp
    SetEnabledByName_caller["SetEnabledByName"]
    SetEnabledByName_caller --> strncasecmp
    PostEntryExitsCreation_caller["PostEntryExitsCreation"]
    PostEntryExitsCreation_caller --> strncasecmp
    SetEntryExitFlag_caller["SetEntryExitFlag"]
    SetEntryExitFlag_caller --> strncasecmp
    AddOne_caller["AddOne"]
    AddOne_caller --> strncasecmp
    LinkEntryExit_caller["LinkEntryExit"]
    LinkEntryExit_caller --> strncasecmp
    GotoEntryExitVC_caller["GotoEntryExitVC"]
    GotoEntryExitVC_caller --> strncasecmp
    AddColSlot_caller["AddColSlot"]
    AddColSlot_caller --> strncasecmp
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> strncasecmp
    GetEntryExitIndex_caller["GetEntryExitIndex"]
    GetEntryExitIndex_caller --> strncasecmp
    alIsExtensionPresent_caller["alIsExtensionPresent"]
    alIsExtensionPresent_caller --> strncasecmp
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> strncasecmp
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> strncasecmp
    strncasecmp_callee["strncasecmp"]
    strncasecmp -->|"call"| strncasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `SetEnabledByName` | `CEntryExitManager` | `0x4cb434` |
| `PostEntryExitsCreation` | `CEntryExitManager` | `0x4cbc14` |
| `SetEntryExitFlag` | `CEntryExitManager` | `0x4cb4f8` |
| `AddOne` | `CEntryExitManager` | `0x4cb650` |
| `LinkEntryExit` | `CEntryExitManager` | `0x4cba48` |
| `GotoEntryExitVC` | `CEntryExitManager` | `0x4cbe54` |
| `AddColSlot` | `CColStore` | `0x4a51c4` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `GetEntryExitIndex` | `CEntryExitManager` | `0x4cbb44` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `alc_initconfig` | `—` | `0x3fdb94` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0xe3e428` | `0x32566c` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a52c8` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a52e0` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a52f8` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5310` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5328` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5340` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5358` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5370` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5388` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53a0` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53b8` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a53f8` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5410` | CColStore::AddColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb190` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fddcc` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdde0` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406a98` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c57c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c62c` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb4ac` | CEntryExitManager::SetEnabledByName | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb578` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb9a0` | CEntryExitManager::AddOne | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbad8` | CEntryExitManager::LinkEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbbd4` | CEntryExitManager::GetEntryExitIndex | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbd08` | CEntryExitManager::PostEntryExitsCreation | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbed8` | CEntryExitManager::GotoEntryExitVC | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c0c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c24` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c3c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c54` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c6c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c84` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657c9c` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657cb4` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3b68` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3b80` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3498` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d34b0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d34c8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::strncasecmp | <EXTERNAL> | DATA | Yes | Yes |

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

