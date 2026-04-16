# Function: `RpSkinAtomicGetHAnimHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3310f0` |
| **Signature** | `RpHAnimHierarchy * RpSkinAtomicGetHAnimHierarchy(RpAtomic * atomic)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3310f0` .. `0x3310ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3310f0
 * Signature: RpHAnimHierarchy * RpSkinAtomicGetHAnimHierarchy(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x35de8c | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpAtomic * | RpAtomic
 */

RpHAnimHierarchy * RpSkinAtomicGetHAnimHierarchy(RpAtomic *atomic)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = RpSkinAtomicGetHAnimHierarchy(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3310fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35de8c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3310fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3310f0 | — |
| stmt_0 | StmtNode | call | 0x3310fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35de8c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3310fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3310fc | (register, 0x4000, 8) = (ram, 0x35de8c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x35de8c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3310fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310f0\n0x3310fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3310f0 | 0x3310fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3310f0\n0x3310ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3310f0 | 0x3310ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35de8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinAtomicGetHAnimHierarchy["RpSkinAtomicGetHAnimHierarchy"]
    ConstructGeometryArray_caller["ConstructGeometryArray"]
    ConstructGeometryArray_caller --> RpSkinAtomicGetHAnimHierarchy
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> RpSkinAtomicGetHAnimHierarchy
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> RpSkinAtomicGetHAnimHierarchy
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpSkinAtomicGetHAnimHierarchy
    AtomicRemoveAnimFromSkinCB_caller["AtomicRemoveAnimFromSkinCB"]
    AtomicRemoveAnimFromSkinCB_caller --> RpSkinAtomicGetHAnimHierarchy
    GetSkinHierarchy_caller["GetSkinHierarchy"]
    GetSkinHierarchy_caller --> RpSkinAtomicGetHAnimHierarchy
    StoreBoneArray_caller["StoreBoneArray"]
    StoreBoneArray_caller --> RpSkinAtomicGetHAnimHierarchy
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    RpSkinAtomicGetHAnimHierarchy -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructGeometryArray` | `CClothesBuilder` | `0x643128` |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `AtomicRemoveAnimFromSkinCB` | `—` | `0x7f5a3c` |
| `GetSkinHierarchy` | `—` | `0x7f54fc` |
| `StoreBoneArray` | `CClothesBuilder` | `0x643efc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x35de8c` | `0x3310fc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c5cc` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c73c` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642a1c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64329c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f30` | CClothesBuilder::StoreBoneArray | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f550c` | GetSkinHierarchy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5a5c` | AtomicRemoveAnimFromSkinCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RpSkinAtomicGetHAnimHierarchy | — | DATA | Yes | Yes |
