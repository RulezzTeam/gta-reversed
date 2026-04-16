# Function: `RpClumpCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31df50` |
| **Signature** | `RpClump * RpClumpCreate(void)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31df50` .. `0x31df5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31df50
 * Signature: RpClump * RpClumpCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpCreate @ 0x3ba4ac | (global)
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RpClump * RpClumpCreate(void)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31df5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba4ac, 8)` | Direct function call |
| 1 | `0x31df5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31df50 | — |
| stmt_0 | StmtNode | call | 0x31df5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba4ac, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31df5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31df5c | (register, 0x4000, 8) = (ram, 0x3ba4ac, 8)() | (register, 0x4000, 8) | (ram, 0x3ba4ac, 8) | inferred |
| 1 | 0x31df5c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df50\n0x31df5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31df50 | 0x31df5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31df50\n0x31df5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31df50 | 0x31df5f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba4ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpCreate["RpClumpCreate"]
    Init_caller["Init"]
    Init_caller --> RpClumpCreate
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpClumpCreate
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RpClumpCreate
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> RpClumpCreate
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RpClumpCreate
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RpClumpCreate
    RpClumpCreate_callee["RpClumpCreate"]
    RpClumpCreate -->|"call"| RpClumpCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpCreate` | `—` | `0x3ba4ac` | `0x31df5c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0604` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b0c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4300` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4370` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43e0` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e78f8` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4694` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4bd8` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RpClumpCreate | — | DATA | Yes | Yes |
