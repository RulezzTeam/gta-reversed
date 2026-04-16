# Function: `StartCountDown`

> **Qualified Name:** `CTaskSimpleDuck::StartCountDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761414` |
| **Signature** | `void StartCountDown(CTaskSimpleDuck * this, uint8 nNumIdleFrames, bool bMax)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x761414` .. `0x76142b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2038
DWARF DIE: 10692fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartCountDown(CTaskSimpleDuck * this, uint8 nNumIdleFrames, bool bMax)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761414
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void StartCountDown(CTaskSimpleDuck * this, uint8 nNumIdleFrames, bool bMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* TaskSecondary.cpp:2038
   DWARF DIE: 10692fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartCountDown(CTaskSimpleDuck * this, uint8 nNumIdleFrames, bool
   bMax) */

void __thiscall
CTaskSimpleDuck::StartCountDown(CTaskSimpleDuck *this,uint8 nNumIdleFrames,bool bMax)

{
  byte bVar1;
  
  bVar1 = nNumIdleFrames;
  if ((bMax) && (bVar1 = this->m_nCountDownFrames, nNumIdleFrames <= this->m_nCountDownFrames)) {
    bVar1 = nNumIdleFrames;
  }
  this->m_nCountDownFrames = bVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761414` | **CBRANCH** | `` | `(ram, 0x761424, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x761414` | **COPY** | `(unique, 0x1000001b, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 2 | `0x761418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x761418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76141c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 5 | `0x761420` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x761420` | **COPY** | `(unique, 0x1000001c, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 7 | `0x761420` | **COPY** | `(unique, 0x1000001d, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 8 | `0x761424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 9 | `0x761424` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(unique, 0x1000001b, 1), (unique, 0x1000001c, 1), (unique, 0x1000001d...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x761424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x761428` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000001b, 1) | ? | — | 71 | 81 | 10 |
| bVar1 | (unique, 0x1000001c, 1) | ? | — | 71 | 82 | 11 |
| bVar1 | (unique, 0x1000001d, 1) | ? | — | 71 | 83 | 12 |
| bVar1 | (register, 0x4008, 1) | ? | — | 28 | 71 | 43 |
| this | (register, 0x4000, 8) | ? | — | 79 | 80 | 1 |
| bMax | (register, 0x4010, 1) | ? | — | 4 | 4 | 0 |
| nNumIdleFrames | (register, 0x4008, 1) | ? | — | 12 | 83 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| bMax | bool | 1 |
| nNumIdleFrames | typedef uint8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4008, 1) | 0x761424 | STORE@0x761424 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761414 | — |
| block_1 | BlockNode | B1 | 0x761418 | — |
| block_2 | BlockNode | B2 | 0x761420 | — |
| block_3 | BlockNode | B3 | 0x761424 | — |
| stmt_0 | StmtNode | branch | 0x761414 | 0 |
| expr_1 | ExprNode | None (ram, 0x761424, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x761414 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | load | 0x761418 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x761418 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76141c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x761420 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x761420 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x761420 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 1) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | store | 0x761424 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x761424 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 1) (unique, 0x1000001b, 1), (unique, 0x1000001c, 1), (uniq... | — | — |
| stmt_20 | StmtNode | assignment | 0x761424 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_22 | StmtNode | return | 0x761428 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761414 | if ((register, 0x4010, 1)) goto (ram, 0x761424, 1) |  | (ram, 0x761424, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x761414 | (unique, 0x1000001b, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000001b, 1) | (register, 0x4008, 1) | inferred |
| 2 | 0x761418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x761418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 4 | 0x76141c | (register, 0x105, 1) = int_lessequal((register, 0x4008, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (register, 0x4008, 1), (unique, 0x4a100, 1) | inferred |
| 5 | 0x761420 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 6 | 0x761420 | (unique, 0x1000001c, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000001c, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x761420 | (unique, 0x1000001d, 1) = copy((register, 0x4008, 1)) | (unique, 0x1000001d, 1) | (register, 0x4008, 1) | inferred |
| 8 | 0x761424 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 9 | 0x761424 | (register, 0x4008, 1) = phi((unique, 0x1000001b, 1), (unique, 0x1000001c, 1), (unique, 0x1000001d, 1)) | (register, 0x4008, 1) | (unique, 0x1000001b, 1), (unique, 0x1000001c, 1), (unique, 0x100000... | inferred |
| 10 | 0x761424 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 11 | 0x761428 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x761414\n0x761414"]
    BB1["Block 1\n0x761418\n0x761420"]
    BB2["Block 2\n0x761420\n0x761420"]
    BB3["Block 3\n0x761424\n0x761428"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761414 | 0x761414 | 0 | 2 |
| 1 | 0x761418 | 0x761420 | 1 | 2 |
| 2 | 0x761420 | 0x761420 | 1 | 1 |
| 3 | 0x761424 | 0x761428 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x761414\n0x761417"]
    BB1["Block 1\n0x761418\n0x761423"]
    BB2["Block 2\n0x761424\n0x76142b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761414 | 0x761417 | 1 |
| 1 | 0x761418 | 0x761423 | 3 |
| 2 | 0x761424 | 0x76142b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | bMax | bool |
| parameter | nNumIdleFrames | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884078` | — | — | INDIRECTION | No | Yes |
| `0x900450` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x761424` | CTaskSimpleDuck::StartCountDown | CTaskSimpleDuck::StartCountDown | CTaskSimpleDuck | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
