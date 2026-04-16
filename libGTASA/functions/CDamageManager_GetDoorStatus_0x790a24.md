# Function: `GetDoorStatus`

> **Qualified Name:** `CDamageManager::GetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790a24` |
| **Signature** | `uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x790a24` .. `0x790a4f` |

## Function Metadata

**Comment:**

DamageMgr.cpp:232
DWARF DIE: 11275e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790a24
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:232
   DWARF DIE: 11275e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex) */

uint32 __thiscall CDamageManager::GetDoorStatus(CDamageManager *this,int32 iDoorIndex)

{
                    /* Unresolved local var: uint32 r@[???] */
  if (iDoorIndex - 8U < 4) {
                    /* Begin: inline uint32 GetDoorStatus(CDamageManager * this, eDoors DoorID) */
    return (uint32)this->m_Door[*(long *)(&DAT_00861b00 + (long)(int)(iDoorIndex - 8U) * 8)];
  }
  return 4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790a24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer subtraction |
| 1 | `0x790a2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x790a2c` | **CBRANCH** | `` | `(ram, 0x790a48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x790a38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000031, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x790a38` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer multiplication |
| 5 | `0x790a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x790a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 7 | `0x790a38` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x861b00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x790a38` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x790a38` | **CAST** | `(unique, 0x10000035, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x790a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x790a40` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x790a40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x790a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x790a44` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x790a4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x790a4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| this | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoorIndex | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790a24 | — |
| block_1 | BlockNode | B1 | 0x790a48 | — |
| block_2 | BlockNode | B2 | 0x790a30 | — |
| stmt_0 | StmtNode | assignment | 0x790a24 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x790a2c | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x790a2c | 2 |
| expr_5 | ExprNode | None (ram, 0x790a48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x790a38 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000031, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x790a38 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x790a38 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x790a38 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x790a38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x861b00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x790a38 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790a38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | load | 0x790a40 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x790a40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x790a40 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | return | 0x790a44 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790a44 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | return | 0x790a4c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x790a4c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790a24 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | exact |
| 1 | 0x790a2c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x790a2c | if ((unique, 0x1d00, 1)) goto (ram, 0x790a48, 1) |  | (ram, 0x790a48, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x790a38 | (unique, 0xb700, 8) = int_sext((unique, 0x10000031, 4)) | (unique, 0xb700, 8) | (unique, 0x10000031, 4) | inferred |
| 4 | 0x790a38 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 5 | 0x790a38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x790a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 7 | 0x790a38 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x861b00, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x861b00, 8) | inferred |
| 8 | 0x790a38 | (unique, 0x10000031, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000031, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x790a38 | (unique, 0x10000035, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000035, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x790a40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x790a40 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 12 | 0x790a40 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x790a44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x790a44 | (register, 0x4000, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4000, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x790a4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x790a4c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790a24\n0x790a2c"]
    BB1["Block 1\n0x790a48\n0x790a4c"]
    BB2["Block 2\n0x790a30\n0x790a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790a24 | 0x790a2c | 0 | 2 |
| 1 | 0x790a48 | 0x790a4c | 1 | 0 |
| 2 | 0x790a30 | 0x790a44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790a24\n0x790a2f"]
    BB1["Block 1\n0x790a30\n0x790a47"]
    BB2["Block 2\n0x790a48\n0x790a4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790a24 | 0x790a2f | 3 |
| 1 | 0x790a30 | 0x790a47 | 6 |
| 2 | 0x790a48 | 0x790a4f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoorIndex | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDoorStatus["GetDoorStatus"]
    GetDoorStatus_caller["GetDoorStatus"]
    GetDoorStatus_caller --> GetDoorStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x327890` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cf8` | — | — | DATA | No | Yes |
| `0x32789c` | CDamageManager::GetDoorStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885108` | — | — | INDIRECTION | No | Yes |
| `0x904ac8` | — | — | DATA | No | Yes |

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

