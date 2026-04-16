# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708608` |
| **Signature** | `bool ProcessPed(CTaskSimpleCarSetTempAction * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x708608` .. `0x7086d3` |

## Function Metadata

**Comment:**

TaskCar.cpp:8718
DWARF DIE: f0a15a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetTempAction * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x708608
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: bool ProcessPed(CTaskSimpleCarSetTempAction * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ProcessPed @ 0x704dd0 | CTaskSimpleCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.cpp:8718
   DWARF DIE: f0a15a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleCarSetTempAction * this, CPed * pPed) */

bool __thiscall
CTaskSimpleCarSetTempAction::ProcessPed(CTaskSimpleCarSetTempAction *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CVehicle **ppAddress;
  
  ppAddress = &(this->super_CTaskSimpleCarDrive).m_pTargetVehicle;
                    /* Unresolved local var: bool b@[???] */
  if (*ppAddress == (CVehicle *)0x0) {
    pCVar3 = pPed->m_pMyVehicle;
    *ppAddress = pCVar3;
    if (pCVar3 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar3,(CEntity **)ppAddress);
    }
  }
  bVar2 = CTaskSimpleCarDrive::ProcessPed(&this->super_CTaskSimpleCarDrive,pPed);
  pCVar3 = (this->super_CTaskSimpleCarDrive).m_pTargetVehicle;
  if (bVar2) {
    if (pCVar3 != (CVehicle *)0x0) {
      (pCVar3->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      ((*ppAddress)->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds;
      return true;
    }
  }
  else if (pCVar3 != (CVehicle *)0x0) {
    iVar1 = *(int *)&(this->super_CTaskSimpleCarDrive).field_0x74;
    if (iVar1 != 0) {
      (pCVar3->AutoPilot).TempAction = (Int8)iVar1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (((this->super_CTaskSimpleCarDrive).m_pTargetVehicle)->AutoPilot).TempActionFinish =
           this->m_iTime + CTimer::m_snTimeInMilliseconds;
      *(undefined4 *)&(this->super_CTaskSimpleCarDrive).field_0x74 = 0;
      return false;
    }
    if ((pCVar3->AutoPilot).TempAction == '\0') {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x708620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 1 | `0x708620` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x708620` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000017, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x708628` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x708628` | **CBRANCH** | `` | `(ram, 0x708640, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70862c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x70862c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x708630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x708630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x708634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x708634` | **CBRANCH** | `` | `(ram, 0x708640, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x70863c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000117, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 12 | `0x70863c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x70863c` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x70863c` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 15 | `0x708640` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x708648` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x704dd0, 8), (unique, 0x10000127, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x708648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x708648` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x70864c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x70864c` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70864c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x708650` | **CBRANCH** | `` | `(ram, 0x708678, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x708654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x708654` | **CBRANCH** | `` | `(ram, 0x7086b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x708658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x708658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x708658` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x708658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003f, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x708664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 30 | `0x708670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 31 | `0x708670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x708670` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x708670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x708678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x708678` | **CBRANCH** | `` | `(ram, 0x7086b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x70867c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 37 | `0x70867c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x70867c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70867c` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 40 | `0x708680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x708680` | **CBRANCH** | `` | `(ram, 0x7086b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x708684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x708684` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x708684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x708684` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x708684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x708690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x708690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x708694` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x708694` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x708694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7086a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Integer addition |
| 53 | `0x7086a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 54 | `0x7086a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7086a4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4050, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7086a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7086a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7086a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7086a8` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7086a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7086a8` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x7086b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7086b0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7086b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7086b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x7086b4` | **CBRANCH** | `` | `(ram, 0x7086cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7086bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 68 | `0x7086c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x7086c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x7086c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 71 | `0x7086c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x7086c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 73 | `0x7086c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x7086c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x7086c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 76 | `0x7086c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x7086c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x7086c8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x7086c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 30 | 307 | 277 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 43 | 295 | 252 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 25 | 308 | 283 |
| this | (register, 0x4000, 8) | ? | — | 275 | 309 | 34 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 89 | 157 | 68 |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 277 | 236 |
| bVar2 | (register, 0x4000, 1) | ? | — | 41 | 48 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetTempAction * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x708608 | — |
| block_1 | BlockNode | B1 | 0x70862c | — |
| block_2 | BlockNode | B2 | 0x708638 | — |
| block_3 | BlockNode | B3 | 0x708640 | — |
| block_4 | BlockNode | B4 | 0x708678 | — |
| block_5 | BlockNode | B5 | 0x70867c | — |
| block_6 | BlockNode | B6 | 0x708684 | — |
| block_7 | BlockNode | B7 | 0x7086b0 | — |
| block_8 | BlockNode | B8 | 0x7086bc | — |
| block_9 | BlockNode | B9 | 0x708654 | — |
| block_10 | BlockNode | B10 | 0x708658 | — |
| block_11 | BlockNode | B11 | 0x7086b8 | — |
| stmt_0 | StmtNode | load | 0x708620 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x708620 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x708620 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000017, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x708628 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x708628 | 4 |
| expr_9 | ExprNode | None (ram, 0x708640, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x70862c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70862c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_14 | StmtNode | store | 0x708630 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x708630 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x708634 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x708634 | 10 |
| expr_21 | ExprNode | None (ram, 0x708640, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x70863c | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70863c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x70863c | 13 |
| expr_27 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70863c | 14 |
| expr_29 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x708640 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | call | 0x708648 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x704dd0, 8), (unique, 0x10000127, 8), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x708648 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x708648 | 18 |
| expr_37 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x70864c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70864c | 20 |
| expr_41 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70864c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x708650 | 22 |
| expr_45 | ExprNode | None (ram, 0x708678, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x708654 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x708654 | 24 |
| expr_49 | ExprNode | None (ram, 0x7086b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | store | 0x708658 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x708658 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x708658 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x708658 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003f, 8), (const, 0x2b, 8) | — | — |
| stmt_58 | StmtNode | load | 0x708664 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x708670 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x708670 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x708670 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x708670 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004f, 8), (const, 0x2c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x708678 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x708678 | 35 |
| expr_71 | ExprNode | None (ram, 0x7086b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x70867c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70867c | 37 |
| expr_75 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70867c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x74, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70867c | 39 |
| expr_79 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x708680 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x708680 | 41 |
| expr_83 | ExprNode | None (ram, 0x7086b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | store | 0x708684 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x708684 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x708684 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x708684 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x708684 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x2b, 8) | — | — |
| stmt_94 | StmtNode | load | 0x708690 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x708690 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_98 | StmtNode | load | 0x708694 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x708694 | 50 |
| expr_101 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x708694 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7086a0 | 52 |
| expr_105 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | store | 0x7086a4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7086a4 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7086a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000097, 8) (register, 0x4050, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7086a4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7086a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7086a8 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7086a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7086a8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x74, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7086a8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000137, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7086b0 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7086b0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7086b0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b7, 8), (const, 0x2b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7086b4 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x7086b4 | 66 |
| expr_133 | ExprNode | None (ram, 0x7086cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7086bc | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | return | 0x7086c8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7086c8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7086c8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7086c8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7086c8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | return | 0x7086c8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7086c8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7086c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | return | 0x7086c8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7086c8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7086c8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | return | 0x7086c8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x708620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 1 | 0x708620 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x708620 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000017, 8), (const, 0x10, 8) | inferred |
| 3 | 0x708628 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x708628 | if ((unique, 0x31400, 1)) goto (ram, 0x708640, 1) |  | (ram, 0x708640, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x70862c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x70862c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 7 | 0x708630 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 8 | 0x708630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 9 | 0x708634 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x708634 | if ((unique, 0x31600, 1)) goto (ram, 0x708640, 1) |  | (ram, 0x708640, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x70863c | (ram, 0x325aa0, 8)((unique, 0x10000117, 8), (unique, 0x1000011f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000117, 8), (unique, 0x1000011f, 8) | inferred |
| 12 | 0x70863c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 13 | 0x70863c | (unique, 0x10000117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x70863c | (unique, 0x1000011f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x708640 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x708648 | (register, 0x4000, 1) = (ram, 0x704dd0, 8)((unique, 0x10000127, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x704dd0, 8), (unique, 0x10000127, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x708648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 18 | 0x708648 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x70864c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x70864c | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70864c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x10, 8) | inferred |
| 22 | 0x708650 | if ((register, 0x4000, 1)) goto (ram, 0x708678, 1) |  | (ram, 0x708678, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x708654 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x708654 | if ((unique, 0x31600, 1)) goto (ram, 0x7086b8, 1) |  | (ram, 0x7086b8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x708658 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x708658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 27 | 0x708658 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 28 | 0x708658 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003f, 8), (const, 0x2b, 8) | inferred |
| 29 | 0x708664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 30 | 0x708670 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 31 | 0x708670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 32 | 0x708670 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 33 | 0x708670 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004f, 8), (const, 0x2c, 8) | inferred |
| 34 | 0x708678 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x708678 | if ((unique, 0x31600, 1)) goto (ram, 0x7086b8, 1) |  | (ram, 0x7086b8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x70867c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 37 | 0x70867c | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x70867c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x74, 8) | inferred |
| 39 | 0x70867c | (unique, 0x1000012f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000012f, 8) | (unique, 0xc000, 8) | inferred |
| 40 | 0x708680 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x708680 | if ((unique, 0x31500, 1)) goto (ram, 0x7086b0, 1) |  | (ram, 0x7086b0, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x708684 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x708684 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x708684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 45 | 0x708684 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 46 | 0x708684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x2b, 8) | inferred |
| 47 | 0x708690 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x708690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 49 | 0x708694 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x708694 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x708694 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x10, 8) | inferred |
| 52 | 0x7086a0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (ram, 0xcdc558, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | exact |
| 53 | 0x7086a4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 54 | 0x7086a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 55 | 0x7086a4 | (unique, 0x10000097, 8) = ptrsub((register, 0x4050, 8), (const, 0x4c0, 8)) | (unique, 0x10000097, 8) | (register, 0x4050, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x7086a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x7086a8 | *((unique, 0x10000137, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 4) | exact |
| 58 | 0x7086a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x78, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x78, 4) | inferred |
| 59 | 0x7086a8 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7086a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x74, 8) | inferred |
| 61 | 0x7086a8 | (unique, 0x10000137, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000137, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x7086b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7086b0 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x7086b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b7, 8), (const, 0x2b, 8) | inferred |
| 65 | 0x7086b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 66 | 0x7086b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7086cc, 1) |  | (ram, 0x7086cc, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x7086bc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 68 | 0x7086c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x7086c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x7086c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 71 | 0x7086c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x7086c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 73 | 0x7086c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x7086c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x7086c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 76 | 0x7086c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x7086c8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x7086c8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x7086c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x708608\n0x708628"]
    BB1["Block 1\n0x70862c\n0x708634"]
    BB2["Block 2\n0x708638\n0x70863c"]
    BB3["Block 3\n0x708640\n0x708650"]
    BB4["Block 4\n0x708678\n0x708678"]
    BB5["Block 5\n0x70867c\n0x708680"]
    BB6["Block 6\n0x708684\n0x7086c8"]
    BB7["Block 7\n0x7086b0\n0x7086b4"]
    BB8["Block 8\n0x7086bc\n0x7086d0"]
    BB9["Block 9\n0x708654\n0x708654"]
    BB10["Block 10\n0x708658\n0x7086c8"]
    BB11["Block 11\n0x7086b8\n0x7086c8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708608 | 0x708628 | 0 | 2 |
| 1 | 0x70862c | 0x708634 | 1 | 2 |
| 2 | 0x708638 | 0x70863c | 1 | 1 |
| 3 | 0x708640 | 0x708650 | 3 | 2 |
| 4 | 0x708678 | 0x708678 | 1 | 2 |
| 5 | 0x70867c | 0x708680 | 1 | 2 |
| 6 | 0x708684 | 0x7086c8 | 1 | 0 |
| 7 | 0x7086b0 | 0x7086b4 | 1 | 2 |
| 8 | 0x7086bc | 0x7086d0 | 1 | 0 |
| 9 | 0x708654 | 0x708654 | 1 | 2 |
| 10 | 0x708658 | 0x7086c8 | 1 | 0 |
| 11 | 0x7086b8 | 0x7086c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x708608\n0x70862b"]
    BB1["Block 1\n0x70862c\n0x708637"]
    BB2["Block 2\n0x708638\n0x70863f"]
    BB3["Block 3\n0x708640\n0x708653"]
    BB4["Block 4\n0x708654\n0x708657"]
    BB5["Block 5\n0x708658\n0x708677"]
    BB6["Block 6\n0x708678\n0x70867b"]
    BB7["Block 7\n0x70867c\n0x708683"]
    BB8["Block 8\n0x708684\n0x7086af"]
    BB9["Block 9\n0x7086b0\n0x7086b7"]
    BB10["Block 10\n0x7086b8\n0x7086bb"]
    BB11["Block 11\n0x7086bc\n0x7086cb"]
    BB12["Block 12\n0x7086cc\n0x7086d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x708608 | 0x70862b | 9 |
| 1 | 0x70862c | 0x708637 | 3 |
| 2 | 0x708638 | 0x70863f | 2 |
| 3 | 0x708640 | 0x708653 | 5 |
| 4 | 0x708654 | 0x708657 | 1 |
| 5 | 0x708658 | 0x708677 | 8 |
| 6 | 0x708678 | 0x70867b | 1 |
| 7 | 0x70867c | 0x708683 | 2 |
| 8 | 0x708684 | 0x7086af | 11 |
| 9 | 0x7086b0 | 0x7086b7 | 2 |
| 10 | 0x7086b8 | 0x7086bb | 1 |
| 11 | 0x7086bc | 0x7086cb | 4 |
| 12 | 0x7086cc | 0x7086d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetTempAction * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x704dd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70863c` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarDrive` | `0x704dd0` | `0x708648` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b60` | — | — | INDIRECTION | No | Yes |
| `0x8f27d0` | — | — | DATA | No | Yes |
| `0x936a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetTempAction::ProcessPed | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
