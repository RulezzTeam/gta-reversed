# Function: `RpGeometryAddMorphTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bcbac` |
| **Signature** | `RwInt32 RpGeometryAddMorphTarget(RpGeometry * geometry)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3bcbac` .. `0x3bcbb3` |

## Function Metadata

**Comment:**

bageomet.cpp:775
DWARF DIE: 1b0ffd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bcbac
 * Signature: RwInt32 RpGeometryAddMorphTarget(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryAddMorphTargets @ 0x3bc9e4 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bageomet.cpp:775
   DWARF DIE: 1b0ffd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 RpGeometryAddMorphTarget(RpGeometry *geometry)

{
  RwInt32 RVar1;
  
  RVar1 = RpGeometryAddMorphTargets(geometry,1);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bcbb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3bc9e4, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x3bcbb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3bcbb0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| geometry | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 1 | 6 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bcbac | — |
| stmt_0 | StmtNode | call | 0x3bcbb0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3bc9e4, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3bcbb0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bcbb0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bcbb0 | (register, 0x4000, 4) = (ram, 0x3bc9e4, 8)((register, 0x4000, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3bc9e4, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 1 | 0x3bcbb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3bcbb0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcbac\n0x3bcbb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bcbac | 0x3bcbb0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bcbac\n0x3bcbb3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bcbac | 0x3bcbb3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bc9e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryAddMorphTarget["RpGeometryAddMorphTarget"]
    RpGeometryAddMorphTarget_caller["RpGeometryAddMorphTarget"]
    RpGeometryAddMorphTarget_caller --> RpGeometryAddMorphTarget
    RpGeometryAddMorphTargets_callee["RpGeometryAddMorphTargets"]
    RpGeometryAddMorphTarget -->|"call"| RpGeometryAddMorphTargets_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryAddMorphTarget` | `—` | `0x320070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryAddMorphTargets` | `—` | `0x3bc9e4` | `0x3bcbb0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410e8` | — | — | DATA | No | Yes |
| `0x32007c` | RpGeometryAddMorphTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x86af38` | — | — | INDIRECTION | No | Yes |
| `0x8987a0` | — | — | DATA | No | Yes |
