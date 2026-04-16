# Function: `ClearJoyInfo`

> **Qualified Name:** `CJoySticks::ClearJoyInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a7f0` |
| **Signature** | `void ClearJoyInfo(CJoySticks * this, int JoyNumber)` |
| **Return Type** | `void` |
| **Namespace** | `CJoySticks` |
| **Class** | `CJoySticks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x80a7f0` .. `0x80a803` |

## Function Metadata

**Comment:**

osw.cpp:315
DWARF DIE: 13507f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearJoyInfo(CJoySticks * this, int JoyNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a7f0
 * Qualified namespace: CJoySticks
 * Class / struct (namespace): CJoySticks
 * Signature: void ClearJoyInfo(CJoySticks * this, int JoyNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: JoyStruct * | JoyStruct
 * TYPE: CJoySticks * | CJoySticks
 */

/* osw.cpp:315
   DWARF DIE: 13507f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearJoyInfo(CJoySticks * this, int JoyNumber) */

void __thiscall CJoySticks::ClearJoyInfo(CJoySticks *this,int JoyNumber)

{
  JoyStruct *pJVar1;
  
  pJVar1 = this->JoyStickNum + JoyNumber;
  pJVar1->bZRotPresent = false;
  pJVar1->bJoyAttachedToPort = false;
  pJVar1->bZAxisPresent = false;
  pJVar1->wDeviceID = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80a7f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x80a7f0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x80a7f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x80a7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x80a7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x80a7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x80a7f8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x80a7f8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x22800, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x80a7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x80a7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x80a7fc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x80a800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| JoyNumber | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| pJVar1 | (unique, 0x22800, 8) | ? | — | 32 | 37 | 5 |
| this | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| JoyNumber | int | 1 |
| this | CJoySticks * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80a7f0 | — |
| stmt_0 | StmtNode | assignment | 0x80a7f0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80a7f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80a7f0 | 2 |
| expr_5 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | store | 0x80a7f4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x80a7f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x6, 8) | — | — |
| stmt_10 | StmtNode | store | 0x80a7f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x80a7f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x80a7f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (unique, 0x22800, 8), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | store | 0x80a7f8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x80a7fc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x80a7fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x80a800 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80a7f0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x80a7f0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x80a7f0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 3 | 0x80a7f4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x80a7f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x6, 8) | inferred |
| 5 | 0x80a7f8 | *((unique, 0x10000038, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 1) | exact |
| 6 | 0x80a7f8 | (unique, 0x10000038, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x10000038, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 7 | 0x80a7f8 | (unique, 0x10000040, 8) = ptrsub((unique, 0x22800, 8), (const, 0x5, 8)) | (unique, 0x10000040, 8) | (unique, 0x22800, 8), (const, 0x5, 8) | inferred |
| 8 | 0x80a7f8 | *((unique, 0x10000040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 1) | exact |
| 9 | 0x80a7fc | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 10 | 0x80a7fc | (unique, 0x10000030, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x80a800 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a7f0\n0x80a800"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a7f0 | 0x80a800 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a7f0\n0x80a803"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a7f0 | 0x80a803 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | JoyNumber | int |
| parameter | this | CJoySticks * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887ce0` | — | — | INDIRECTION | No | Yes |
| `0x910a28` | — | — | DATA | No | Yes |

## Class Context: `CJoySticks`

```mermaid
classDiagram
    class CJoySticks {
        JoyStruct[2] JoyStickNum
        CJoySticks()
        ClearJoyInfo()
    }
    note "No inheritance relations found"
```

