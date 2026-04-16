# Function: `ComputeEntitySeekPos`

> **Qualified Name:** `CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7627ac` |
| **Signature** | `void ComputeEntitySeekPos(CEntitySeekPosCalculatorDriving * this, CPed * ped, CEntity * entity, CVector * vSeekPos)` |
| **Return Type** | `void` |
| **Namespace** | `CEntitySeekPosCalculatorDriving` |
| **Class** | `CEntitySeekPosCalculatorDriving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7627ac` .. `0x7627cf` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:50
DWARF DIE: 10760c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorDriving * this, CPed * ped, CEntity * entity, CVector * vSeekPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7627ac
 * Qualified namespace: CEntitySeekPosCalculatorDriving
 * Class / struct (namespace): CEntitySeekPosCalculatorDriving
 * Signature: void ComputeEntitySeekPos(CEntitySeekPosCalculatorDriving * this, CPed * ped, CEntity * entity, CVector * vSeekPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeClearTarget @ 0x32dd20 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntitySeekPosCalculatorDriving * | CEntitySeekPosCalculatorDriving
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:50
   DWARF DIE: 10760c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeEntitySeekPos(CEntitySeekPosCalculatorDriving * this, CPed
   * ped, CEntity * entity, CVector * vSeekPos) */

void __thiscall
CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos
          (CEntitySeekPosCalculatorDriving *this,CPed *ped,CEntity *entity,CVector *vSeekPos)

{
  CSimpleTransform *vTarget;
  CMatrix *pCVar1;
  
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = (entity->super_CPlaceable).m_pMat;
  vTarget = &(entity->super_CPlaceable).m_transform;
  if (pCVar1 != (CMatrix *)0x0) {
    vTarget = (CSimpleTransform *)&pCVar1->tx;
  }
  CPedGeometryAnalyser::ComputeClearTarget(ped,&vTarget->m_translate,vSeekPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7627ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7627ac` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7627ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7627b0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7627b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7627bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7627c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7627c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7627c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7627c4` | **COPY** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x7627c4` | **COPY** | `(unique, 0x10000052, 8)` | `(unique, 0x1000005a, 8)` | Direct copy/assignment of a value |
| 11 | `0x7627c4` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x7627cc` | **CALL** | `` | `(ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x10000062, 8), (...` | Direct function call |
| 13 | `0x7627cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x7627cc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4010, 8) | ? | — | 55 | 57 | 2 |
| ped | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |
| vSeekPos | (register, 0x4018, 8) | ? | — | 33 | 33 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 59 | 58 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 37 | 65 | 28 |
| vTarget | (unique, 0x1000004a, 8) | ? | — | 37 | 62 | 25 |
| vTarget | (unique, 0x10000052, 8) | ? | — | 37 | 63 | 26 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |
| vSeekPos | CVector * | 1 |
| this | CEntitySeekPosCalculatorDriving * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | 0x7627c4 | PTRSUB@0x7627cc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7627ac | — |
| block_1 | BlockNode | B1 | 0x7627c4 | — |
| block_2 | BlockNode | B2 | 0x7627c4 | — |
| stmt_0 | StmtNode | load | 0x7627ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7627ac | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7627ac | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7627b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7627b0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7627bc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7627c0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7627c4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7627c4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7627c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7627c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7627c4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | call | 0x7627cc | 12 |
| expr_25 | ExprNode | None (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x10000062, 8), (reg... | — | — |
| stmt_26 | StmtNode | return | 0x7627cc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7627cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7627ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7627ac | (unique, 0x10000012, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7627ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7627b0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7627b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7627bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 6 | 0x7627c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7627c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7627c4 | (unique, 0x3b500, 8) = phi((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 9 | 0x7627c4 | (unique, 0x1000004a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7627c4 | (unique, 0x10000052, 8) = copy((unique, 0x1000005a, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000005a, 8) | inferred |
| 11 | 0x7627c4 | (unique, 0x1000005a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000005a, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x7627cc | (ram, 0x32dd20, 8)((register, 0x4008, 8), (unique, 0x10000062, 8), (register, 0x4018, 8)) |  | (ram, 0x32dd20, 8), (register, 0x4008, 8), (unique, 0x10000062, 8),... | inferred |
| 13 | 0x7627cc | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x7627cc | (unique, 0x10000062, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000062, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7627ac\n0x7627c4"]
    BB1["Block 1\n0x7627c4\n0x7627c4"]
    BB2["Block 2\n0x7627c4\n0x7627cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7627ac | 0x7627c4 | 0 | 2 |
| 1 | 0x7627c4 | 0x7627c4 | 1 | 1 |
| 2 | 0x7627c4 | 0x7627cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7627ac\n0x7627cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7627ac | 0x7627cf | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |
| parameter | vSeekPos | CVector * |
| parameter | this | CEntitySeekPosCalculatorDriving * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntitySeekPos["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller["ComputeEntitySeekPos"]
    ComputeEntitySeekPos_caller --> ComputeEntitySeekPos
    ComputeClearTarget_callee["ComputeClearTarget"]
    ComputeEntitySeekPos -->|"call"| ComputeClearTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEntitySeekPos` | `CEntitySeekPosCalculatorDriving` | `0x32bda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeClearTarget` | `CPedGeometryAnalyser` | `0x32dd20` | `0x7627cc` | No | Yes | ComputeClearTarget |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f80` | — | — | DATA | No | Yes |
| `0x32bdac` | CEntitySeekPosCalculatorDriving::ComputeEntitySeekPos | CEntitySeekPosCalculatorDriving | COMPUTED_CALL | Yes | Yes |
| `0x8841b8` | — | — | INDIRECTION | No | Yes |
| `0x900950` | — | — | DATA | No | Yes |
| `0x93b640` | — | — | DATA | No | Yes |

## Class Context: `CEntitySeekPosCalculatorDriving`

```mermaid
classDiagram
    class CEntitySeekPosCalculatorDriving {
        CEntitySeekPosCalculator super_CEntitySeekPosCalculator
        CVector m_vOffset
        ComputeEntitySeekPos()
        virtual ComputeEntitySeekPos()
        virtual 0x0()
        virtual ComputeEntitySeekPos()
        virtual ~CTaskComplexSeekEntityAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b630`
