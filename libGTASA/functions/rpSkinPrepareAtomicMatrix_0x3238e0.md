# Function: `_rpSkinPrepareAtomicMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3238e0` |
| **Signature** | `RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3238e0` .. `0x3238ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3238e0
 * Signature: RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic * atomic, RpSkin * skin, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinPrepareAtomicMatrix @ 0x35caf8 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * _rpSkinPrepareAtomicMatrix(RpAtomic *atomic,RpSkin *skin,RpHAnimHierarchy *hierarchy)

{
  RwMatrix *pRVar1;
  
  pRVar1 = _rpSkinPrepareAtomicMatrix(atomic,skin,hierarchy);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3238ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x35caf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3238ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| skin | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| hierarchy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| skin | RpSkin * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3238e0 | — |
| stmt_0 | StmtNode | call | 0x3238ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x35caf8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3238ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3238ec | (register, 0x4000, 8) = (ram, 0x35caf8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x35caf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3238ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238e0\n0x3238ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3238e0 | 0x3238ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3238e0\n0x3238ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3238e0 | 0x3238ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | skin | RpSkin * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35caf8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinPrepareAtomicMatrix["_rpSkinPrepareAtomicMatrix"]
    openglSkinAllInOneAtomicReinstanceCB_caller["openglSkinAllInOneAtomicReinstanceCB"]
    openglSkinAllInOneAtomicReinstanceCB_caller --> _rpSkinPrepareAtomicMatrix
    openglSkinAllInOneAtomicInstanceCB_caller["openglSkinAllInOneAtomicInstanceCB"]
    openglSkinAllInOneAtomicInstanceCB_caller --> _rpSkinPrepareAtomicMatrix
    _rpSkinOpenGLPrepareAtomicMatrix_caller["_rpSkinOpenGLPrepareAtomicMatrix"]
    _rpSkinOpenGLPrepareAtomicMatrix_caller --> _rpSkinPrepareAtomicMatrix
    _rpSkinPrepareAtomicMatrix_callee["_rpSkinPrepareAtomicMatrix"]
    _rpSkinPrepareAtomicMatrix -->|"call"| _rpSkinPrepareAtomicMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `openglSkinAllInOneAtomicReinstanceCB` | `—` | `0x35c690` |
| `openglSkinAllInOneAtomicInstanceCB` | `—` | `0x35bfe8` |
| `_rpSkinOpenGLPrepareAtomicMatrix` | `—` | `0x35c8d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinPrepareAtomicMatrix` | `—` | `0x35caf8` | `0x3238ec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35c618` | openglSkinAllInOneAtomicInstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c784` | openglSkinAllInOneAtomicReinstanceCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35c918` | _rpSkinOpenGLPrepareAtomicMatrix | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _rpSkinPrepareAtomicMatrix | — | DATA | Yes | Yes |
