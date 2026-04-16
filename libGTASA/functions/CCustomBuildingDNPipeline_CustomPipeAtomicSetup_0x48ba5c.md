# Function: `CustomPipeAtomicSetup`

> **Qualified Name:** `CCustomBuildingDNPipeline::CustomPipeAtomicSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ba5c` |
| **Signature** | `RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x48ba5c` .. `0x48baaf` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:84
DWARF DIE: 4505a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ba5c
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: RpAtomic * CustomPipeAtomicSetup(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: SetPipelineID @ 0x328fe0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* CustomBuildingDNPipeline.cpp:84
   DWARF DIE: 4505a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCustomBuildingDNPipeline::CustomPipeAtomicSetup(RpAtomic *pAtomic)

{
                    /* Unresolved local var: RpGeometry * pGeometry@[???] */
  RpGeometryForAllMaterials(pAtomic->geometry,CustomPipeMaterialSetup,(void *)0x0);
  pAtomic->pipeline = ObjPipeline;
  SetPipelineID(pAtomic,0x53f20098);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ba70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x48ba70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48ba7c` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (...` | Direct function call |
| 3 | `0x48ba7c` | **INDIRECT** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48ba7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x48b8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48ba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eabe0, 8)` | Store value to memory address |
| 6 | `0x48ba98` | **INDIRECT** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48ba98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48ba9c` | **CALL** | `` | `(ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f20098, 4)` | Direct function call |
| 9 | `0x48ba9c` | **INDIRECT** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48baa4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x48baac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x48baac` | **COPY** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 38 | 91 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ba5c | — |
| stmt_0 | StmtNode | load | 0x48ba70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ba70 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x48ba7c | 2 |
| expr_5 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x48ba7c | 3 |
| expr_7 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ba7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x48b8d0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x48ba98 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eabe0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ba98 | 6 |
| expr_13 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ba98 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x48ba9c | 8 |
| expr_17 | ExprNode | None (ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f20098, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ba9c | 9 |
| expr_19 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48baa4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x48baac | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48baac | 12 |
| expr_25 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ba70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x48ba70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x48ba7c | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000012, 8), (const, 0x0, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000012, 8),... | inferred |
| 3 | 0x48ba7c | (ram, 0x9eabe0, 8) = indirect((ram, 0x9eabe0, 8), (const, 0x18, 4)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x48ba7c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x48b8d0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x48b8d0, 8) | inferred |
| 5 | 0x48ba98 | *((unique, 0xc200, 8)) = (ram, 0x9eabe0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9eabe0, 8) | exact |
| 6 | 0x48ba98 | (ram, 0x9eabe0, 8) = indirect((ram, 0x9eabe0, 8), (const, 0x24, 4)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8), (const, 0x24, 4) | inferred |
| 7 | 0x48ba98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x48ba9c | (ram, 0x328fe0, 8)((register, 0x4000, 8), (const, 0x53f20098, 4)) |  | (ram, 0x328fe0, 8), (register, 0x4000, 8), (const, 0x53f20098, 4) | inferred |
| 9 | 0x48ba9c | (ram, 0x9eabe0, 8) = indirect((ram, 0x9eabe0, 8), (const, 0x26, 4)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8), (const, 0x26, 4) | inferred |
| 10 | 0x48baa4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x48baac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x48baac | (ram, 0x9eabe0, 8) = copy((ram, 0x9eabe0, 8)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ba5c\n0x48baac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ba5c | 0x48baac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ba5c\n0x48baaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ba5c | 0x48baaf | 21 |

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
| `CustomPipeAtomicSetup` | `CCustomBuildingDNPipeline` | `0x31b170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x48ba7c` | No | Yes | RpGeometryForAllMaterials |
| `SetPipelineID` | `—` | `0x328fe0` | `0x48ba9c` | No | Yes | SetPipelineID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e968` | — | — | DATA | No | Yes |
| `0x31b17c` | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870460` | — | — | INDIRECTION | No | Yes |
| `0x8ae898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

