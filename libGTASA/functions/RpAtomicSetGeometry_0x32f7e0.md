# Function: `RpAtomicSetGeometry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f7e0` |
| **Signature** | `RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry * geometry, RwUInt32 flags)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f7e0` .. `0x32f7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f7e0
 * Signature: RpAtomic * RpAtomicSetGeometry(RpAtomic * atomic, RpGeometry * geometry, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetGeometry @ 0x3ba5f8 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RpAtomic * RpAtomicSetGeometry(RpAtomic *atomic,RpGeometry *geometry,RwUInt32 flags)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RpAtomicSetGeometry(atomic,geometry,flags);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f7ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba5f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f7ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| geometry | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| geometry | RpGeometry * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f7e0 | — |
| stmt_0 | StmtNode | call | 0x32f7ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba5f8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f7ec | (register, 0x4000, 8) = (ram, 0x3ba5f8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3ba5f8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f7ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7e0\n0x32f7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f7e0 | 0x32f7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7e0\n0x32f7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f7e0 | 0x32f7ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | geometry | RpGeometry * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba5f8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicSetGeometry["RpAtomicSetGeometry"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpAtomicSetGeometry
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpAtomicSetGeometry
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpAtomicSetGeometry
    RpAtomicSetGeometry_callee["RpAtomicSetGeometry"]
    RpAtomicSetGeometry -->|"call"| RpAtomicSetGeometry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetGeometry` | `—` | `0x3ba5f8` | `0x32f7ec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642ad4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a6c` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49a0` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49dc` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RpAtomicSetGeometry | — | DATA | Yes | Yes |
