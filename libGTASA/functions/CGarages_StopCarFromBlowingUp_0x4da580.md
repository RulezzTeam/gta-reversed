# Function: `StopCarFromBlowingUp`

> **Qualified Name:** `CGarages::StopCarFromBlowingUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da580` |
| **Signature** | `void StopCarFromBlowingUp(CAutomobile * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4da580` .. `0x4da5db` |

## Function Metadata

**Comment:**

garages.cpp:5358
DWARF DIE: 589cc2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da580
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void StopCarFromBlowingUp(CAutomobile * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEngineStatus @ 0x321b90 | CDamageManager
 * CALLEE: SetEngineStatus @ 0x320f40 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: float | float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5358
   DWARF DIE: 589cc2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGarages::StopCarFromBlowingUp(CAutomobile *pCar)

{
  CDamageManager *this;
  uint32 uVar1;
  float fVar2;
  
  fVar2 = (pCar->super_CVehicle).m_nHealth;
  this = &pCar->Damage;
  pCar->m_BlowUpTimer = 0.0;
  if (fVar2 <= 300.0) {
    fVar2 = 300.0;
  }
  (pCar->super_CVehicle).m_nHealth = fVar2;
  uVar1 = CDamageManager::GetEngineStatus(this);
  if (uVar1 < 0x113) {
    uVar1 = 0x113;
  }
  else {
    uVar1 = CDamageManager::GetEngineStatus(this);
  }
  CDamageManager::SetEngineStatus(this,uVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da590` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4da590` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4da590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da594` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x43960000, 4)` | Direct copy/assignment of a value |
| 4 | `0x4da598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4da59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x4da59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb00, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da5a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x4da5a0` | **CBRANCH** | `` | `(ram, 0x4da5a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4da5a0` | **COPY** | `(unique, 0x1000005c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x4da5a0` | **COPY** | `(unique, 0x10000060, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 11 | `0x4da5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 12 | `0x4da5a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4da5a4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4da5a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4da5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x4da5b0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x113, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4da5b4` | **CBRANCH** | `` | `(ram, 0x4da5c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4da5b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x113, 4)` | Direct copy/assignment of a value |
| 19 | `0x4da5bc` | **BRANCH** | `` | `(ram, 0x4da5cc, 1)` | Unconditional jump to target address |
| 20 | `0x4da5c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b90, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x4da5cc` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4da5d8` | **CALL** | `` | `(ram, 0x320f40, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 23 | `0x4da5d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 55 | 219 | 164 |
| fVar2 | (unique, 0x1000005c, 4) | ? | — | 153 | 225 | 72 |
| fVar2 | (unique, 0x10000060, 4) | ? | — | 153 | 226 | 73 |
| fVar2 | (register, 0x5000, 4) | ? | — | 52 | 153 | 101 |
| fVar2 | (register, 0x5000, 4) | ? | — | 18 | 225 | 207 |
| pCar | (register, 0x4000, 8) | ? | — | 217 | 221 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 55 | 57 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 83 | 200 | 117 |
| uVar1 | (register, 0x4008, 4) | ? | — | 79 | 200 | 121 |
| uVar1 | (register, 0x4008, 4) | ? | — | 198 | 200 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x4da5a4 | STORE@0x4da5a4 |
| uVar1 | (register, 0x4008, 4) | 0x4da5cc | CALL@0x4da5d8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da580 | — |
| block_1 | BlockNode | B1 | 0x4da5a0 | — |
| block_2 | BlockNode | B2 | 0x4da5a4 | — |
| block_3 | BlockNode | B3 | 0x4da5c0 | — |
| block_4 | BlockNode | B4 | 0x4da5b8 | — |
| block_5 | BlockNode | B5 | 0x4da5cc | — |
| stmt_0 | StmtNode | load | 0x4da590 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da590 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da590 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x634, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da594 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x43960000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da598 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4da59c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da59c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da5a0 | 7 |
| expr_15 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x43960000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4da5a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4da5a4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da5a0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da5a0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4da5a4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da5a4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da5a4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da5a4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x634, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4da5ac | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da5b0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (const, 0x113, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4da5b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4da5c0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da5b8 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (const, 0x113, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4da5bc | 19 |
| expr_39 | ExprNode | None (ram, 0x4da5cc, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4da5c4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x321b90, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4da5cc | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4da5d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x320f40, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | return | 0x4da5d8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da590 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4da590 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4da590 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x634, 8) | inferred |
| 3 | 0x4da594 | (register, 0x5020, 4) = copy((const, 0x43960000, 4)) | (register, 0x5020, 4) | (const, 0x43960000, 4) | inferred |
| 4 | 0x4da598 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 5 | 0x4da59c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x4da59c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb00, 8) | inferred |
| 7 | 0x4da5a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43960000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 8 | 0x4da5a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4da5a4, 1) |  | (ram, 0x4da5a4, 1), (unique, 0x177b00, 1) | inferred |
| 9 | 0x4da5a0 | (unique, 0x1000005c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000005c, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x4da5a0 | (unique, 0x10000060, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000060, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x4da5a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 12 | 0x4da5a4 | (register, 0x5000, 4) = phi((unique, 0x1000005c, 4), (unique, 0x10000060, 4)) | (register, 0x5000, 4) | (unique, 0x1000005c, 4), (unique, 0x10000060, 4) | inferred |
| 13 | 0x4da5a4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4da5a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x634, 8) | inferred |
| 15 | 0x4da5ac | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4da5b0 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x113, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x113, 4) | inferred |
| 17 | 0x4da5b4 | if ((register, 0x105, 1)) goto (ram, 0x4da5c0, 1) |  | (ram, 0x4da5c0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x4da5b8 | (register, 0x4008, 4) = copy((const, 0x113, 4)) | (register, 0x4008, 4) | (const, 0x113, 4) | inferred |
| 19 | 0x4da5bc | branch((ram, 0x4da5cc, 1)) |  | (ram, 0x4da5cc, 1) | inferred |
| 20 | 0x4da5c4 | (register, 0x4000, 4) = (ram, 0x321b90, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x321b90, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4da5cc | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x4da5d8 | (ram, 0x320f40, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) |  | (ram, 0x320f40, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 23 | 0x4da5d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4da580\n0x4da5a0"]
    BB1["Block 1\n0x4da5a0\n0x4da5a0"]
    BB2["Block 2\n0x4da5a4\n0x4da5b4"]
    BB3["Block 3\n0x4da5c0\n0x4da5c8"]
    BB4["Block 4\n0x4da5b8\n0x4da5bc"]
    BB5["Block 5\n0x4da5cc\n0x4da5d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da580 | 0x4da5a0 | 0 | 2 |
| 1 | 0x4da5a0 | 0x4da5a0 | 1 | 1 |
| 2 | 0x4da5a4 | 0x4da5b4 | 2 | 2 |
| 3 | 0x4da5c0 | 0x4da5c8 | 1 | 1 |
| 4 | 0x4da5b8 | 0x4da5bc | 1 | 1 |
| 5 | 0x4da5cc | 0x4da5d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4da580\n0x4da5b7"]
    BB1["Block 1\n0x4da5b8\n0x4da5bf"]
    BB2["Block 2\n0x4da5c0\n0x4da5cb"]
    BB3["Block 3\n0x4da5cc\n0x4da5db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da580 | 0x4da5b7 | 14 |
| 1 | 0x4da5b8 | 0x4da5bf | 2 |
| 2 | 0x4da5c0 | 0x4da5cb | 3 |
| 3 | 0x4da5cc | 0x4da5db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| call_arg | callee: (ram, 0x321b90, 8) |
| call_arg | callee: (ram, 0x320f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopCarFromBlowingUp["StopCarFromBlowingUp"]
    GetEngineStatus_callee["GetEngineStatus"]
    StopCarFromBlowingUp -->|"call"| GetEngineStatus_callee
    GetEngineStatus_callee["GetEngineStatus"]
    StopCarFromBlowingUp -->|"call"| GetEngineStatus_callee
    SetEngineStatus_callee["SetEngineStatus"]
    StopCarFromBlowingUp -->|"call"| SetEngineStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x4da5ac` | No | Yes | GetEngineStatus |
| `GetEngineStatus` | `CDamageManager` | `0x321b90` | `0x4da5c4` | No | Yes | GetEngineStatus |
| `SetEngineStatus` | `CDamageManager` | `0x320f40` | `0x4da5d8` | No | Yes | SetEngineStatus |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8720e0` | — | — | INDIRECTION | No | Yes |
| `0x8b63f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarages::StopCarFromBlowingUp | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

