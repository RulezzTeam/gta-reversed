# Function: `ModifyHandlingValue`

> **Qualified Name:** `CBoat::ModifyHandlingValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78e6a8` |
| **Signature** | `void ModifyHandlingValue(CBoat * this, bool * bPlus)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x78e6a8` .. `0x78e6db` |

## Function Metadata

**Comment:**

boat.cpp:1316
DWARF DIE: 1112bf0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ModifyHandlingValue(CBoat * this, bool * bPlus)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78e6a8
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void ModifyHandlingValue(CBoat * this, bool * bPlus)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: CBoat * | CBoat
 * TYPE: float | float
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1316
   DWARF DIE: 1112bf0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ModifyHandlingValue(CBoat * this, bool * bPlus) */

void __thiscall CBoat::ModifyHandlingValue(CBoat *this,bool *bPlus)

{
  tHandlingData *ptVar1;
  float fVar2;
  
                    /* Unresolved local var: float fSign@[DW_OP_constu: 1065353216;
                       DW_OP_stack_value]
                       Unresolved local var: int nSign@[???] */
  if (this->nCurrentField == '\x04') {
    ptVar1 = (this->super_CVehicle).pHandling;
    fVar2 = -1.0;
    if (*bPlus != false) {
      fVar2 = 1.0;
    }
    ptVar1->fSteeringLock = ptVar1->fSteeringLock + fVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78e6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x78e6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x834, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78e6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 3 | `0x78e6b0` | **CBRANCH** | `` | `(ram, 0x78e6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x78e6b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x78e6b4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78e6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78e6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x78e6c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x78e6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78e6c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x78e6cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 12 | `0x78e6cc` | **CBRANCH** | `` | `(ram, 0x78e6d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x78e6cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 14 | `0x78e6d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 15 | `0x78e6d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x78e6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x78e6d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78e6d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar1 | (register, 0x4048, 8) | ? | — | 16 | 118 | 102 |
| this | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |
| fVar2 | (register, 0x5020, 4) | ? | — | 58 | 95 | 37 |
| fVar2 | (register, 0x5020, 4) | ? | — | 47 | 95 | 48 |
| fVar2 | (register, 0x5020, 4) | ? | — | 53 | 95 | 42 |
| bPlus | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| bPlus | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x78e6d0 | FLOAT_ADD@0x78e6d0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78e6a8 | — |
| block_1 | BlockNode | B1 | 0x78e6b4 | — |
| block_2 | BlockNode | B2 | 0x78e6cc | — |
| block_3 | BlockNode | B3 | 0x78e6d0 | — |
| block_4 | BlockNode | B4 | 0x78e6d8 | — |
| stmt_0 | StmtNode | load | 0x78e6a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78e6a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x834, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78e6ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x78e6b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x78e6d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x78e6b4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78e6b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78e6b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x78e6b8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x78e6c4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78e6c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78e6c8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78e6cc | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0xbf800000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x78e6cc | 12 |
| expr_25 | ExprNode | None (ram, 0x78e6d0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x78e6cc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78e6d0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78e6d0 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | store | 0x78e6d4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78e6d4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xa0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x78e6d8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78e6a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x78e6a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x834, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x834, 8) | inferred |
| 2 | 0x78e6ac | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 3 | 0x78e6b0 | if ((register, 0x108, 1)) goto (ram, 0x78e6d8, 1) |  | (ram, 0x78e6d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x78e6b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x78e6b4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78e6b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x78e6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x78e6c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x78e6c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 10 | 0x78e6c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x78e6cc | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 12 | 0x78e6cc | if ((register, 0x108, 1)) goto (ram, 0x78e6d0, 1) |  | (ram, 0x78e6d0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x78e6cc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 14 | 0x78e6d0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x78e6d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x78e6d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x78e6d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 18 | 0x78e6d8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x78e6a8\n0x78e6b0"]
    BB1["Block 1\n0x78e6b4\n0x78e6cc"]
    BB2["Block 2\n0x78e6cc\n0x78e6cc"]
    BB3["Block 3\n0x78e6d0\n0x78e6d4"]
    BB4["Block 4\n0x78e6d8\n0x78e6d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78e6a8 | 0x78e6b0 | 0 | 2 |
| 1 | 0x78e6b4 | 0x78e6cc | 1 | 2 |
| 2 | 0x78e6cc | 0x78e6cc | 1 | 1 |
| 3 | 0x78e6d0 | 0x78e6d4 | 2 | 1 |
| 4 | 0x78e6d8 | 0x78e6d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x78e6a8\n0x78e6b3"]
    BB1["Block 1\n0x78e6b4\n0x78e6d7"]
    BB2["Block 2\n0x78e6d8\n0x78e6db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78e6a8 | 0x78e6b3 | 3 |
| 1 | 0x78e6b4 | 0x78e6d7 | 9 |
| 2 | 0x78e6d8 | 0x78e6db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |
| parameter | bPlus | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f10` | — | — | INDIRECTION | No | Yes |
| `0x904450` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
