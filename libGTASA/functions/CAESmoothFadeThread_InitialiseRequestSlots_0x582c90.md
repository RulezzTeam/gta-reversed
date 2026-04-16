# Function: `InitialiseRequestSlots`

> **Qualified Name:** `CAESmoothFadeThread::InitialiseRequestSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582c90` |
| **Signature** | `void InitialiseRequestSlots(CAESmoothFadeThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESmoothFadeThread` |
| **Class** | `CAESmoothFadeThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x582c90` .. `0x582caf` |

## Function Metadata

**Comment:**

AESmoothFadeThread.cpp:50
DWARF DIE: 8eee60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitialiseRequestSlots(CAESmoothFadeThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582c90
 * Qualified namespace: CAESmoothFadeThread
 * Class / struct (namespace): CAESmoothFadeThread
 * Signature: void InitialiseRequestSlots(CAESmoothFadeThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CAESmoothFadeThread * | CAESmoothFadeThread
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AESmoothFadeThread.cpp:50
   DWARF DIE: 8eee60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitialiseRequestSlots(CAESmoothFadeThread * this) */

void __thiscall CAESmoothFadeThread::InitialiseRequestSlots(CAESmoothFadeThread *this)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    lVar1 = lVar2 + 0x28;
    *(undefined4 *)((long)&this->m_fadeRequests[0].state + lVar2) = 0;
    *(undefined8 *)((long)&this->m_fadeRequests[0].oalSource + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0xa00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582c90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x582c90` | **COPY** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x582c94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x582c98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x582c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa00, 8)` | Integer inequality comparison (!=) |
| 5 | `0x582ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x582ca0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x582ca0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000020, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x582ca0` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8)` | Integer addition |
| 9 | `0x582ca0` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 10 | `0x582ca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 11 | `0x582ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x582ca4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x582ca4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x582ca4` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x582ca4` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 16 | `0x582ca4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 17 | `0x582ca8` | **CBRANCH** | `` | `(ram, 0x582c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x582ca8` | **COPY** | `(unique, 0x10000078, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x582cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000070, 8) | ? | — | 54 | 70 | 16 |
| lVar2 | (unique, 0x10000078, 8) | ? | — | 54 | 71 | 17 |
| lVar2 | (register, 0x4040, 8) | ? | — | 11 | 69 | 58 |
| this | (register, 0x4000, 8) | ? | — | 60 | 63 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 11 | 71 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESmoothFadeThread * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x582c94 | INT_ADD@0x582c98, INT_ADD@0x582ca0, INT_ADD@0x582ca4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582c90 | — |
| block_1 | BlockNode | B1 | 0x582c94 | — |
| block_2 | BlockNode | B2 | 0x582cac | — |
| stmt_0 | StmtNode | assignment | 0x582c90 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582c90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x582c94 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000070, 8), (unique, 0x10000078, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x582c98 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x582c9c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa00, 8) | — | — |
| stmt_10 | StmtNode | store | 0x582ca0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x582ca0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x582ca0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000020, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x582ca0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x582ca0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x582ca0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_22 | StmtNode | store | 0x582ca4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x582ca4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x582ca4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x582ca4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x582ca4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000060, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x582ca4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x582ca8 | 17 |
| expr_35 | ExprNode | None (ram, 0x582c94, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x582ca8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000078, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | return | 0x582cac | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582c90 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x582c90 | (unique, 0x10000070, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x582c94 | (register, 0x4040, 8) = phi((unique, 0x10000070, 8), (unique, 0x10000078, 8)) | (register, 0x4040, 8) | (unique, 0x10000070, 8), (unique, 0x10000078, 8) | inferred |
| 3 | 0x582c98 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 4 | 0x582c9c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa00, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa00, 8) | inferred |
| 5 | 0x582ca0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x582ca0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x582ca0 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x1c, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000020, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x582ca0 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (register, 0x4040, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8) | exact |
| 9 | 0x582ca0 | (unique, 0x10000080, 8) = cast((unique, 0x10000050, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000050, 8) | inferred |
| 10 | 0x582ca0 | (unique, 0xc000, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8) | inferred |
| 11 | 0x582ca4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x582ca4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x582ca4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 14 | 0x582ca4 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (register, 0x4040, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (register, 0x4040, 8) | exact |
| 15 | 0x582ca4 | (unique, 0x10000090, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000060, 8) | inferred |
| 16 | 0x582ca4 | (unique, 0xc200, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8) | inferred |
| 17 | 0x582ca8 | if ((register, 0x108, 1)) goto (ram, 0x582c94, 1) |  | (ram, 0x582c94, 1), (register, 0x108, 1) | inferred |
| 18 | 0x582ca8 | (unique, 0x10000078, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000078, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x582cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x582c90\n0x582c90"]
    BB1["Block 1\n0x582c94\n0x582ca8"]
    BB2["Block 2\n0x582cac\n0x582cac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582c90 | 0x582c90 | 0 | 1 |
| 1 | 0x582c94 | 0x582ca8 | 2 | 2 |
| 2 | 0x582cac | 0x582cac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x582c90\n0x582c93"]
    BB1["Block 1\n0x582c94\n0x582cab"]
    BB2["Block 2\n0x582cac\n0x582caf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582c90 | 0x582c93 | 1 |
| 1 | 0x582c94 | 0x582cab | 6 |
| 2 | 0x582cac | 0x582caf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESmoothFadeThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876c18` | — | — | INDIRECTION | No | Yes |
| `0x8c8d00` | — | — | DATA | No | Yes |

## Class Context: `CAESmoothFadeThread`

```mermaid
classDiagram
    class CAESmoothFadeThread {
        OSThreadHandle m_Thread
        FadeRequest[64] m_fadeRequests
        bool m_bInitialised
        bool m_bActive
        uint16 m_numRequests
        WaitForExit()
        SetBufferVolume()
        CAESmoothFadeThread()
        RequestFade()
        CancelFade()
    }
    note "No inheritance relations found"
```

