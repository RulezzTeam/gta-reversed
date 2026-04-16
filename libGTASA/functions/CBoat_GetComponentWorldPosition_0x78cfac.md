# Function: `GetComponentWorldPosition`

> **Qualified Name:** `CBoat::GetComponentWorldPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cfac` |
| **Signature** | `void GetComponentWorldPosition(CBoat * this, int32 component, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x78cfac` .. `0x78cfe3` |

## Function Metadata

**Comment:**

boat.cpp:287
DWARF DIE: 110ebbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetComponentWorldPosition(CBoat * this, int32 component, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78cfac
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void GetComponentWorldPosition(CBoat * this, int32 component, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBoat * | CBoat
 * TYPE: CVector * | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:287
   DWARF DIE: 110ebbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetComponentWorldPosition(CBoat * this, int32 component, CVector *
   posn) */

void __thiscall CBoat::GetComponentWorldPosition(CBoat *this,int32 component,CVector *posn)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  
                    /* Unresolved local var: RwMatrix * pMatrix@[???] */
  pRVar3 = RwFrameGetLTM(this->m_aBoatNodes[component]);
  RVar1 = (pRVar3->pos).x;
  RVar2 = (pRVar3->pos).y;
  (posn->super_RwV3d).z = (pRVar3->pos).z;
  (posn->super_RwV3d).x = RVar1;
  (posn->super_RwV3d).y = RVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78cfb8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x78cfbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x78cfbc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78cfbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x78cfc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x78cfc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x78cfc8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78cfc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78cfcc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78cfcc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78cfcc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78cfcc` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78cfcc` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 13 | `0x78cfcc` | **LOAD** | `(unique, 0x10000095, 4)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 14 | `0x78cfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x78cfd0` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x78cfd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78cfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000091, 4)` | Store value to memory address |
| 18 | `0x78cfd4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78cfd4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78cfd4` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78cfd4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78cfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x10000095, 4)` | Store value to memory address |
| 23 | `0x78cfe0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| component | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |
| this | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 78 | 92 | 14 |
| RVar1 | (unique, 0x10000091, 4) | ? | — | 39 | 88 | 49 |
| RVar2 | (unique, 0x10000095, 4) | ? | — | 89 | 94 | 5 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 30 | 86 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| component | typedef int32 sdword | 1 |
| this | CBoat * | 1 |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78cfac | — |
| stmt_0 | StmtNode | assignment | 0x78cfb8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x78cfbc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78cfbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78cfbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | call | 0x78cfc4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x78cfc8 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78cfc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78cfc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78cfcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78cfcc | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78cfcc | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78cfcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x78cfcc | 12 |
| expr_25 | ExprNode | (unique, 0x10000091, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_26 | StmtNode | load | 0x78cfcc | 13 |
| expr_27 | ExprNode | (unique, 0x10000095, 4) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_28 | StmtNode | store | 0x78cfd0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78cfd0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78cfd0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x78cfd4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000091, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78cfd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78cfd4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78cfd4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78cfd4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x78cfd4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x10000095, 4) | — | — |
| stmt_46 | StmtNode | return | 0x78cfe0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78cfb8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x78cfbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x78cfbc | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 3 | 0x78cfbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x78cfc4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x78cfc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x78cfc8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x78cfc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 8 | 0x78cfcc | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x78cfcc | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78cfcc | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x78cfcc | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 12 | 0x78cfcc | (unique, 0x10000091, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000091, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 13 | 0x78cfcc | (unique, 0x10000095, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000095, 4) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 14 | 0x78cfd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x78cfd0 | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x78cfd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 17 | 0x78cfd4 | *((unique, 0x100000a1, 8)) = (unique, 0x10000091, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (unique, 0x10000091, 4) | exact |
| 18 | 0x78cfd4 | (unique, 0x10000099, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78cfd4 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78cfd4 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x78cfd4 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x4, 8) | inferred |
| 22 | 0x78cfd4 | *((unique, 0x100000b1, 8)) = (unique, 0x10000095, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (unique, 0x10000095, 4) | exact |
| 23 | 0x78cfe0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78cfac\n0x78cfe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cfac | 0x78cfe0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78cfac\n0x78cfe3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78cfac | 0x78cfe3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | component | typedef int32 sdword |
| parameter | this | CBoat * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetComponentWorldPosition["GetComponentWorldPosition"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    GetComponentWorldPosition -->|"call"| RwFrameGetLTM_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x78cfc4` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ec0` | — | — | INDIRECTION | No | Yes |
| `0x904300` | — | — | DATA | No | Yes |
| `0x93c370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBoat::GetComponentWorldPosition | CBoat | WRITE | Yes | Yes |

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
