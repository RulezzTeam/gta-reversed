# Function: `CTaskSimpleDead`

> **Qualified Name:** `CTaskSimpleDead::CTaskSimpleDead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0ef0` |
| **Signature** | `void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool bHasDrowned)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6f0ef0` .. `0x6f0f47` |

## Function Metadata

**Comment:**

TaskBasic.cpp:993
DWARF DIE: ed3d72
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool bHasDrowned)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0ef0
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool bHasDrowned)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* TaskBasic.cpp:993
   DWARF DIE: ed3d72
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleDead(CTaskSimpleDead * this, int iTimeOfDeath, bool
   bHasDrowned) */

void __thiscall
CTaskSimpleDead::CTaskSimpleDead(CTaskSimpleDead *this,int iTimeOfDeath,bool bHasDrowned)

{
  byte bVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x14;
  this->m_iTimeOfDeath = iTimeOfDeath;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleDead_00934838;
  this->field_0x14 = bVar1 & 0xf8 | bHasDrowned << 1 | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0f0c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 1 | `0x6f0f0c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0f18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6f0f18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f0f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x6f0f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f0f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8)` | Store value to memory address |
| 7 | `0x6f0f24` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x934838, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f0f24` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f0f24` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f0f24` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f0f24` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 12 | `0x6f0f2c` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x6f0f2c` | **INT_OR** | `(unique, 0x1000001d, 1)` | `(unique, 0x1000001f, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 14 | `0x6f0f2c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Left bit shift |
| 15 | `0x6f0f30` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001d, 1), (const, 0x1, 1)` | Bitwise OR |
| 16 | `0x6f0f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 17 | `0x6f0f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f0f44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 138 | 144 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 32 | 60 | 28 |
| iTimeOfDeath | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| bHasDrowned | (register, 0x4010, 1) | ? | — | 134 | 134 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDead * | 1 |
| iTimeOfDeath | int | 1 |
| bHasDrowned | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0ef0 | — |
| stmt_0 | StmtNode | call | 0x6f0f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0f0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f0f18 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f0f18 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6f0f1c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0f1c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6f0f24 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0f24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x934838, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0f24 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0f24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0f24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f0f24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000025, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f0f2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0f2c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x1000001f, 1), (unique, 0x28200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f0f2c | 14 |
| expr_29 | ExprNode | (unique, 0x28200, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f0f30 | 15 |
| expr_31 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001d, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | store | 0x6f0f34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f0f34 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6f0f44 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0f0c | (ram, 0x32b7f0, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000005d, 8) | inferred |
| 1 | 0x6f0f0c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6f0f18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6f0f18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 4 | 0x6f0f1c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 5 | 0x6f0f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6f0f24 | *((unique, 0x10000055, 8)) = (unique, 0x10000065, 8) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (unique, 0x10000065, 8) | exact |
| 7 | 0x6f0f24 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x934838, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x934838, 8) | inferred |
| 8 | 0x6f0f24 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f0f24 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6f0f24 | (unique, 0x10000055, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f0f24 | (unique, 0x10000065, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000025, 8) | inferred |
| 12 | 0x6f0f2c | (unique, 0x1000001f, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 13 | 0x6f0f2c | (unique, 0x1000001d, 1) = int_or((unique, 0x1000001f, 1), (unique, 0x28200, 1)) | (unique, 0x1000001d, 1) | (unique, 0x1000001f, 1), (unique, 0x28200, 1) | inferred |
| 14 | 0x6f0f2c | (unique, 0x28200, 1) = int_left((register, 0x4010, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 15 | 0x6f0f30 | (unique, 0x74700, 1) = int_or((unique, 0x1000001d, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001d, 1), (const, 0x1, 1) | inferred |
| 16 | 0x6f0f34 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 17 | 0x6f0f34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 18 | 0x6f0f44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0ef0\n0x6f0f44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0ef0 | 0x6f0f44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0ef0\n0x6f0f47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0ef0 | 0x6f0f47 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDead * |
| parameter | iTimeOfDeath | int |
| parameter | bHasDrowned | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDead["CTaskSimpleDead"]
    CTaskSimpleDead_caller["CTaskSimpleDead"]
    CTaskSimpleDead_caller --> CTaskSimpleDead
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleDead -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x323100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f0f0c` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942930` | — | — | DATA | No | Yes |
| `0x32310c` | CTaskSimpleDead::CTaskSimpleDead | CTaskSimpleDead | COMPUTED_CALL | Yes | Yes |
| `0x87f6b0` | — | — | INDIRECTION | No | Yes |
| `0x8ed680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleDead::CTaskSimpleDead | CTaskSimpleDead | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
