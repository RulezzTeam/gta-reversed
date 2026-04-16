# Function: `SetDoorStatus`

> **Qualified Name:** `CDamageManager::SetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7909e4` |
| **Signature** | `void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7909e4` .. `0x790a07` |

## Function Metadata

**Comment:**

DamageMgr.cpp:198
DWARF DIE: 1127543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32 Status)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7909e4
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* DamageMgr.cpp:198
   DWARF DIE: 1127543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32
   Status) */

void __thiscall CDamageManager::SetDoorStatus(CDamageManager *this,int32 iDoorIndex,uint32 Status)

{
  if (iDoorIndex - 8U < 4) {
                    /* Begin: inline void SetDoorStatus(CDamageManager * this, eDoors DoorID, uint32
                       Status) */
    this->m_Door[*(long *)(&DAT_00861b00 + (long)(int)(iDoorIndex - 8U) * 8)] = (uint8)Status;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7909e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer subtraction |
| 1 | `0x7909ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x7909ec` | **CBRANCH** | `` | `(ram, 0x790a04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7909f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000031, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7909f8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 5 | `0x7909f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7909f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 7 | `0x7909f8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x861b00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7909f8` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x7909f8` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x790a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 11 | `0x790a00` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x790a00` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x790a00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x790a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Status | (register, 0x4010, 4) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Status | typedef uint32 dword | 1 |
| this | CDamageManager * | 1 |
| iDoorIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7909e4 | — |
| block_1 | BlockNode | B1 | 0x7909f0 | — |
| block_2 | BlockNode | B2 | 0x790a04 | — |
| stmt_0 | StmtNode | assignment | 0x7909e4 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7909ec | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7909ec | 2 |
| expr_5 | ExprNode | None (ram, 0x790a04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7909f8 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000031, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7909f8 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7909f8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x7909f8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7909f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x861b00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7909f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7909f8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | store | 0x790a00 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x790a00 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x790a00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x790a00 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | return | 0x790a04 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7909e4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | exact |
| 1 | 0x7909ec | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x7909ec | if ((unique, 0x1d00, 1)) goto (ram, 0x790a04, 1) |  | (ram, 0x790a04, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x7909f8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000031, 4)) | (unique, 0xb700, 8) | (unique, 0x10000031, 4) | inferred |
| 4 | 0x7909f8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7909f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7909f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 7 | 0x7909f8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x861b00, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x861b00, 8) | inferred |
| 8 | 0x7909f8 | (unique, 0x10000031, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000031, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x7909f8 | (unique, 0x10000035, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000035, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x790a00 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 11 | 0x790a00 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 12 | 0x790a00 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 13 | 0x790a00 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 14 | 0x790a04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7909e4\n0x7909ec"]
    BB1["Block 1\n0x7909f0\n0x790a00"]
    BB2["Block 2\n0x790a04\n0x790a04"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7909e4 | 0x7909ec | 0 | 2 |
| 1 | 0x7909f0 | 0x790a00 | 1 | 1 |
| 2 | 0x790a04 | 0x790a04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7909e4\n0x7909ef"]
    BB1["Block 1\n0x7909f0\n0x790a03"]
    BB2["Block 2\n0x790a04\n0x790a07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7909e4 | 0x7909ef | 3 |
| 1 | 0x7909f0 | 0x790a03 | 5 |
| 2 | 0x790a04 | 0x790a07 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Status | typedef uint32 dword |
| parameter | this | CDamageManager * |
| parameter | iDoorIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDoorStatus["SetDoorStatus"]
    SetDoorStatus_caller["SetDoorStatus"]
    SetDoorStatus_caller --> SetDoorStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDoorStatus` | `CDamageManager` | `0x32ffe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490a0` | — | — | DATA | No | Yes |
| `0x32ffec` | CDamageManager::SetDoorStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x8850f8` | — | — | INDIRECTION | No | Yes |
| `0x904a98` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

