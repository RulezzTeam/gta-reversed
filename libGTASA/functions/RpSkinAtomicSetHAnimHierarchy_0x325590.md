# Function: `RpSkinAtomicSetHAnimHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325590` |
| **Signature** | `RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic * atomic, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325590` .. `0x32559f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325590
 * Signature: RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic * atomic, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinAtomicSetHAnimHierarchy @ 0x35de78 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic *atomic,RpHAnimHierarchy *hierarchy)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RpSkinAtomicSetHAnimHierarchy(atomic,hierarchy);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32559c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35de78, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32559c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| hierarchy | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325590 | — |
| stmt_0 | StmtNode | call | 0x32559c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35de78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32559c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32559c | (register, 0x4000, 8) = (ram, 0x35de78, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x35de78, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32559c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325590\n0x32559c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325590 | 0x32559c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325590\n0x32559f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325590 | 0x32559f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35de78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinAtomicSetHAnimHierarchy["RpSkinAtomicSetHAnimHierarchy"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpSkinAtomicSetHAnimHierarchy
    SetHierarchyForSkinAtomic_caller["SetHierarchyForSkinAtomic"]
    SetHierarchyForSkinAtomic_caller --> RpSkinAtomicSetHAnimHierarchy
    RpSkinAtomicSetHAnimHierarchy_callee["RpSkinAtomicSetHAnimHierarchy"]
    RpSkinAtomicSetHAnimHierarchy -->|"call"| RpSkinAtomicSetHAnimHierarchy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `SetHierarchyForSkinAtomic` | `—` | `0x55ba4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinAtomicSetHAnimHierarchy` | `—` | `0x35de78` | `0x32559c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ba64` | SetHierarchyForSkinAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba80` | SetHierarchyForSkinAtomic | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ae0` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RpSkinAtomicSetHAnimHierarchy | — | DATA | Yes | Yes |
