# Function: `CTaskComplexDieInCar`

> **Qualified Name:** `CTaskComplexDieInCar::CTaskComplexDieInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0288` |
| **Signature** | `void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType eMeansOfDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6f0288` .. `0x6f02c7` |

## Function Metadata

**Comment:**

TaskBasic.cpp:518
DWARF DIE: ed285f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType eMeansOfDeath)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0288
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType eMeansOfDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 */

/* TaskBasic.cpp:518
   DWARF DIE: ed285f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType
   eMeansOfDeath) */

void __thiscall
CTaskComplexDieInCar::CTaskComplexDieInCar(CTaskComplexDieInCar *this,eWeaponType eMeansOfDeath)

{
  CTaskComplex::CTaskComplex(&this->super_CTaskComplex);
  this->m_eMeansOfDeath = eMeansOfDeath;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_pauseTimer).m_bIsActive = '\0';
  (this->m_pauseTimer).m_bIsStopped = '\0';
  (this->m_pauseTimer).m_iStartTime = 0;
  (this->m_pauseTimer).m_iDuration = 0;
  (this->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexDieInCar_00934678;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f029c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000091, 8)` | Direct function call |
| 1 | `0x6f029c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f02a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x6f02a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f02ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x6f02ac` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f02ac` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f02ac` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f02ac` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f02ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6f02b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6f02b0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f02b0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f02b0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f02b0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f02b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6f02b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 17 | `0x6f02b8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x934678, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f02b8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f02b8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f02b8` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f02b8` | **CAST** | `(unique, 0x10000099, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 22 | `0x6f02c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eMeansOfDeath | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| this | (register, 0x4000, 8) | ? | — | 81 | 99 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eMeansOfDeath | eWeaponType | 1 |
| this | CTaskComplexDieInCar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0288 | — |
| stmt_0 | StmtNode | call | 0x6f029c | 0 |
| expr_1 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f029c | 1 |
| expr_3 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6f02a8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f02a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f02ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f02ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f02ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f02ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f02ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6f02ac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f02b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f02b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f02b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f02b0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f02b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6f02b0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6f02b8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f02b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x934678, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f02b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f02b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f02b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f02b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000009, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f02c4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f029c | (ram, 0x329ba0, 8)((unique, 0x10000091, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x10000091, 8) | inferred |
| 1 | 0x6f029c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f02a8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x6f02a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6f02ac | *((unique, 0x10000059, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x0, 1) | exact |
| 5 | 0x6f02ac | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x6f02ac | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f02ac | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x6f02ac | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x9, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x9, 8) | inferred |
| 9 | 0x6f02ac | *((unique, 0x10000069, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 1) | exact |
| 10 | 0x6f02b0 | *((unique, 0x10000079, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 4) | exact |
| 11 | 0x6f02b0 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 12 | 0x6f02b0 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6f02b0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x6f02b0 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6f02b0 | *((unique, 0x10000089, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 4) | exact |
| 16 | 0x6f02b8 | *((unique, 0x10000049, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000099, 8) | exact |
| 17 | 0x6f02b8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x934678, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x934678, 8) | inferred |
| 18 | 0x6f02b8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f02b8 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f02b8 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6f02b8 | (unique, 0x10000099, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000009, 8) | inferred |
| 22 | 0x6f02c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0288\n0x6f02c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0288 | 0x6f02c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0288\n0x6f02c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0288 | 0x6f02c7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eMeansOfDeath | eWeaponType |
| parameter | this | CTaskComplexDieInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDieInCar["CTaskComplexDieInCar"]
    CTaskComplexDieInCar_caller["CTaskComplexDieInCar"]
    CTaskComplexDieInCar_caller --> CTaskComplexDieInCar
    CTaskComplex_callee["CTaskComplex"]
    CTaskComplexDieInCar -->|"call"| CTaskComplex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskComplexDieInCar` | `CTaskComplexDieInCar` | `0x31f370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6f029c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a68` | — | — | DATA | No | Yes |
| `0x31f37c` | CTaskComplexDieInCar::CTaskComplexDieInCar | CTaskComplexDieInCar | COMPUTED_CALL | Yes | Yes |
| `0x87f5f8` | — | — | INDIRECTION | No | Yes |
| `0x8ed3a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexDieInCar::CTaskComplexDieInCar | CTaskComplexDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
