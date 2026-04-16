# Function: `CustomPipeAtomicSetup`

> **Qualified Name:** `CCustomCarEnvMapPipeline::CustomPipeAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48cf7c` |
| **Signature** | `RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x48cf7c` .. `0x48cfd3` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:87
DWARF DIE: 45b2b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48cf7c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: SetPipelineID @ 0x328fe0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* CustomCarEnvMapPipeline.cpp:87
   DWARF DIE: 45b2b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCustomCarEnvMapPipeline::CustomPipeAtomicSetup(RpAtomic *pAtomic)

{
                    /* Unresolved local var: RpGeometry * pGeometry@[???] */
  RpGeometryForAllMaterials(pAtomic->geometry,CustomPipeMaterialSetup,(void *)0x0);
  pAtomic->pipeline = ObjPipeline;
  if (pAtomic != (RpAtomic *)0x0) {
    SetPipelineID(pAtomic,0x53f2009a);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48cf90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48cf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48cf9c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 3 | `0x48cf9c` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48cf9c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x48ccac, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48cfac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eac08, 8)` | Store value to memory address |
| 6 | `0x48cfac` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48cfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48cfb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x48cfb0` | **CBRANCH** | `` | `(ram, 0x48cfc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48cfc0` | **CALL** | `` | `(ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f2009a, 4)` | Direct function call |
| 11 | `0x48cfc0` | **INDIRECT** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48cfc4` | **MULTIEQUAL** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8), (ram, 0x9eac08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x48cfc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x48cfd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x48cfd0` | **COPY** | `(ram, 0x9eac08, 8)` | `(ram, 0x9eac08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 32 | 109 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48cf7c | — |
| block_1 | BlockNode | B1 | 0x48cfb4 | — |
| block_2 | BlockNode | B2 | 0x48cfc4 | — |
| stmt_0 | StmtNode | load | 0x48cf90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48cf90 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x48cf9c | 2 |
| expr_5 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x48cf9c | 3 |
| expr_7 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48cf9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x48ccac, 8) | — | — |
| stmt_10 | StmtNode | store | 0x48cfac | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48cfac | 6 |
| expr_13 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48cfac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48cfb0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48cfb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x48cfc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x48cfc0 | 10 |
| expr_21 | ExprNode | None (ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f2009a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48cfc0 | 11 |
| expr_23 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48cfc4 | 12 |
| expr_25 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48cfc8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x48cfd0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48cfd0 | 15 |
| expr_31 | ExprNode | (ram, 0x9eac08, 8) (ram, 0x9eac08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48cf90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48cf90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48cf9c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x0, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 3 | 0x48cf9c | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x18, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x18, 4) | inferred |
| 4 | 0x48cf9c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x48ccac, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x48ccac, 8) | inferred |
| 5 | 0x48cfac | *((unique, 0xc200, 8)) = (ram, 0x9eac08, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eac08, 8) | exact |
| 6 | 0x48cfac | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x1f, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x48cfac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x48cfb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48cfb0 | if ((unique, 0x31600, 1)) goto (ram, 0x48cfc4, 1) |  | (ram, 0x48cfc4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48cfc0 | (ram, 0x328fe0, 8)((register, 0x4000, 8), (const, 0x53f2009a, 4)) |  | (ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f2009a, 4) | inferred |
| 11 | 0x48cfc0 | (ram, 0x9eac08, 8) = indirect((ram, 0x9eac08, 8), (const, 0x28, 4)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (const, 0x28, 4) | inferred |
| 12 | 0x48cfc4 | (ram, 0x9eac08, 8) = phi((ram, 0x9eac08, 8), (ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8), (ram, 0x9eac08, 8) | inferred |
| 13 | 0x48cfc8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x48cfd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x48cfd0 | (ram, 0x9eac08, 8) = copy((ram, 0x9eac08, 8)) | (ram, 0x9eac08, 8) | (ram, 0x9eac08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf7c\n0x48cfb0"]
    BB1["Block 1\n0x48cfb4\n0x48cfc0"]
    BB2["Block 2\n0x48cfc4\n0x48cfd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48cf7c | 0x48cfb0 | 0 | 2 |
| 1 | 0x48cfb4 | 0x48cfc0 | 1 | 1 |
| 2 | 0x48cfc4 | 0x48cfd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48cf7c\n0x48cfb3"]
    BB1["Block 1\n0x48cfb4\n0x48cfc3"]
    BB2["Block 2\n0x48cfc4\n0x48cfd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48cf7c | 0x48cfb3 | 14 |
| 1 | 0x48cfb4 | 0x48cfc3 | 4 |
| 2 | 0x48cfc4 | 0x48cfd3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CustomPipeAtomicSetup["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> CustomPipeAtomicSetup
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    CustomPipeAtomicSetup -->|"call"| RpGeometryForAllMaterials_callee
    SetPipelineID_callee["SetPipelineID"]
    CustomPipeAtomicSetup -->|"call"| SetPipelineID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x32a080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x48cf9c` | No | Yes | RpGeometryForAllMaterials |
| `SetPipelineID` | `—` | `0x328fe0` | `0x48cfc0` | No | Yes | SetPipelineID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460f0` | — | — | DATA | No | Yes |
| `0x32a08c` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | COMPUTED_CALL | Yes | Yes |
| `0x8705f0` | — | — | INDIRECTION | No | Yes |
| `0x8aee88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

