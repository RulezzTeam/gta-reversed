# Function: `ProgressWheelDamage`

> **Qualified Name:** `CDamageManager::ProgressWheelDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790bd8` |
| **Signature** | `bool ProgressWheelDamage(CDamageManager * this, uint8 ComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x790bd8` .. `0x790c03` |

## Function Metadata

**Comment:**

DamageMgr.cpp:399
DWARF DIE: 1127af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProgressWheelDamage(CDamageManager * this, uint8 ComponentNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790bd8
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressWheelDamage(CDamageManager * this, uint8 ComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:399
   DWARF DIE: 1127af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProgressWheelDamage(CDamageManager * this, uint8 ComponentNumber)
    */

bool __thiscall CDamageManager::ProgressWheelDamage(CDamageManager *this,uint8 ComponentNumber)

{
  uint8 uVar1;
  
                    /* Unresolved local var: uint8 Status@[???]
                       Begin: inline uint32 GetWheelStatus(CDamageManager * this, int32 WheelID) */
  uVar1 = this->m_Wheel[ComponentNumber];
  if (uVar1 == '\x02') {
    return false;
  }
  this->m_Wheel[ComponentNumber] = uVar1 + '\x01';
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790bd8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x790be0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x790be0` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x790be0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000017, 8), (register, 0x4008, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x790be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 5 | `0x790be8` | **CBRANCH** | `` | `(ram, 0x790bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x790bf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x790bf0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x790bf4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer addition |
| 9 | `0x790bfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 10 | `0x790c00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x790c00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 41 | 41 | 0 |
| uVar1 | (unique, 0x49f00, 1) | ? | — | 10 | 31 | 21 |
| this | (register, 0x4000, 8) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ComponentNumber | typedef uint8 uchar | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790bd8 | — |
| block_1 | BlockNode | B1 | 0x790bf4 | — |
| block_2 | BlockNode | B2 | 0x790bec | — |
| stmt_0 | StmtNode | assignment | 0x790bd8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x790be0 | 1 |
| expr_3 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790be0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x790be0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000017, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x790be4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x790be8 | 5 |
| expr_11 | ExprNode | None (ram, 0x790bf4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x790bf0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x790bf0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x790bf4 | 8 |
| expr_17 | ExprNode | (unique, 0x74700, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | store | 0x790bfc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | — | — |
| stmt_20 | StmtNode | return | 0x790c00 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x790c00 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790bd8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x790be0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x790be0 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 3 | 0x790be0 | (register, 0x4040, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4008, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000017, 8), (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 4 | 0x790be4 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2, 1) | inferred |
| 5 | 0x790be8 | if ((register, 0x108, 1)) goto (ram, 0x790bf4, 1) |  | (ram, 0x790bf4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x790bf0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x790bf0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x790bf4 | (unique, 0x74700, 1) = (unique, 0x49f00, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | exact |
| 9 | 0x790bfc | *((register, 0x4040, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74700, 1) | exact |
| 10 | 0x790c00 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x790c00 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790bd8\n0x790be8"]
    BB1["Block 1\n0x790bf4\n0x790c00"]
    BB2["Block 2\n0x790bec\n0x790bf0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790bd8 | 0x790be8 | 0 | 2 |
| 1 | 0x790bf4 | 0x790c00 | 1 | 0 |
| 2 | 0x790bec | 0x790bf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790bd8\n0x790beb"]
    BB1["Block 1\n0x790bec\n0x790bf3"]
    BB2["Block 2\n0x790bf4\n0x790c03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790bd8 | 0x790beb | 5 |
| 1 | 0x790bec | 0x790bf3 | 2 |
| 2 | 0x790bf4 | 0x790c03 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ComponentNumber | typedef uint8 uchar |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885148` | — | — | INDIRECTION | No | Yes |
| `0x904ba0` | — | — | DATA | No | Yes |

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

