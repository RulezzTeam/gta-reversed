# Function: `UpdateBopping`

> **Qualified Name:** `CTaskSimpleCarDrive::UpdateBopping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705f14` |
| **Signature** | `void UpdateBopping(CTaskSimpleCarDrive * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x705f14` .. `0x705f5b` |

## Function Metadata

**Comment:**

TaskCar.cpp:6914
DWARF DIE: f075c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateBopping(CTaskSimpleCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x705f14
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: void UpdateBopping(CTaskSimpleCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6914
   DWARF DIE: f075c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateBopping(CTaskSimpleCarDrive * this) */

void __thiscall CTaskSimpleCarDrive::UpdateBopping(CTaskSimpleCarDrive *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32 currTime@[???]
                       Unresolved local var: int32 timeDiff@[???]
                       Unresolved local var: int32 distIntoCycle@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar1 = this->m_bopPhase;
  iVar3 = CTimer::m_snTimeInMilliseconds - this->m_bopStartTime;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar3 / iVar1;
  }
  this->m_currBop = (float)(iVar3 - iVar2 * iVar1) / (float)iVar1;
  this->m_currBopSide = iVar2 % 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x705f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x705f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x705f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x705f28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 5 | `0x705f2c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 6 | `0x705f30` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x705f30` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x705f30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x705f30` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 10 | `0x705f30` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x705f34` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 12 | `0x705f34` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 13 | `0x705f3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 14 | `0x705f48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 15 | `0x705f4c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x6bf00, 4), (const, 0x2, 4)` | Signed integer remainder / modulo |
| 16 | `0x705f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x705f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x705f50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x705f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 20 | `0x705f54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x705f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x705f58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x705f58` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SREM | Signed integer remainder / modulo |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 105 | 3 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 7 | 24 | 17 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 24 | 64 | 40 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 19 | 64 | 45 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 22 | 64 | 42 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 17 | 25 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x705f30 | INT_MULT@0x705f34, INT_SREM@0x705f4c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x705f14 | — |
| block_1 | BlockNode | B1 | 0x705f30 | — |
| block_2 | BlockNode | B2 | 0x705f30 | — |
| stmt_0 | StmtNode | load | 0x705f1c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x705f1c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | load | 0x705f20 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x705f20 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x705f28 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x705f2c | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x705f30 | 6 |
| expr_13 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x705f30 | 7 |
| expr_15 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x705f30 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x705f30 | 9 |
| expr_19 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x705f30 | 10 |
| expr_21 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x705f34 | 11 |
| expr_23 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x705f34 | 12 |
| expr_25 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (unique, 0x55500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x705f3c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x705f48 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x705f4c | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (unique, 0x6bf00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | store | 0x705f50 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x705f50 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x705f50 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | store | 0x705f54 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x705f54 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x705f54 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_44 | StmtNode | return | 0x705f58 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x705f58 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x705f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x705f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 2 | 0x705f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x705f20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 4 | 0x705f28 | (register, 0x5000, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x705f2c | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 6 | 0x705f30 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x705f30 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x705f30 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 9 | 0x705f30 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x705f30 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 11 | 0x705f34 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x705f34 | (unique, 0x55700, 4) = (unique, 0x79a00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (unique, 0x55500, 4) | exact |
| 13 | 0x705f3c | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 14 | 0x705f48 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x705f4c | (unique, 0x79a00, 4) = int_srem((unique, 0x6bf00, 4), (const, 0x2, 4)) | (unique, 0x79a00, 4) | (unique, 0x6bf00, 4), (const, 0x2, 4) | inferred |
| 16 | 0x705f50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x705f50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x705f50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x705f54 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 20 | 0x705f54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x705f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 22 | 0x705f58 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x705f58 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x705f14\n0x705f30"]
    BB1["Block 1\n0x705f30\n0x705f30"]
    BB2["Block 2\n0x705f30\n0x705f58"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705f14 | 0x705f30 | 0 | 2 |
| 1 | 0x705f30 | 0x705f30 | 1 | 1 |
| 2 | 0x705f30 | 0x705f58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x705f14\n0x705f5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x705f14 | 0x705f5b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8809c0` | — | — | INDIRECTION | No | Yes |
| `0x8f2120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CTaskSimpleCarDrive::UpdateBopping | CTaskSimpleCarDrive | DATA | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
