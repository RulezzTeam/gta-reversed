# Function: `TransformPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327720` |
| **Signature** | `void TransformPoints(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327720` .. `0x32772f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327720
 * Signature: void TransformPoints(RwV3d * pResult, int32 num, CMatrix * m, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TransformPoints @ 0x5ebbc0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CMatrix * | CMatrix
 */

void TransformPoints(RwV3d *pResult,int32 num,CMatrix *m,RwV3d *pSource)

{
  TransformPoints(pResult,num,m,pSource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32772c` | **CALL** | `` | `(ram, 0x5ebbc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32772c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| num | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pResult | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSource | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| m | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| pResult | RwV3d * | 1 |
| pSource | RwV3d * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327720 | — |
| stmt_0 | StmtNode | call | 0x32772c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ebbc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32772c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32772c | (ram, 0x5ebbc0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5ebbc0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32772c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327720\n0x32772c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327720 | 0x32772c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327720\n0x32772f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327720 | 0x32772f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | pResult | RwV3d * |
| parameter | pSource | RwV3d * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ebbc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformPoints["TransformPoints"]
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> TransformPoints
    _ProcessEntryCollisionDataSections_AddLocTris_caller["_ProcessEntryCollisionDataSections_AddLocTris"]
    _ProcessEntryCollisionDataSections_AddLocTris_caller --> TransformPoints
    TransformPoints_callee["TransformPoints"]
    TransformPoints -->|"call"| TransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |
| `_ProcessEntryCollisionDataSections_AddLocTris` | `CPlantMgr` | `0x4904c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TransformPoints` | `—` | `0x5ebbc0` | `0x32772c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x490218` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490630` | CPlantMgr::_ProcessEntryCollisionDataSections_AddLocTris | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | TransformPoints | — | DATA | Yes | Yes |
