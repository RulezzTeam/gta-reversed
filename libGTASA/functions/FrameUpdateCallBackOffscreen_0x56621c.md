# Function: `FrameUpdateCallBackOffscreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56621c` |
| **Signature** | `void FrameUpdateCallBackOffscreen(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x56621c` .. `0x56623b` |

## Function Metadata

**Comment:**

AnimBlendUpdate.cpp:710
DWARF DIE: 83d793
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56621c
 * Signature: void FrameUpdateCallBackOffscreen(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FrameUpdateCallBackWithVelocityExtractionSkinned @ 0x566280 | (global)
 * TYPE: void * | void
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 */

/* AnimBlendUpdate.cpp:710
   DWARF DIE: 83d793
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FrameUpdateCallBackOffscreen(AnimBlendFrameData *pFrameData,void *pData)

{
  if ((((byte)pFrameData->Flags >> 3 & 1) != 0) &&
     (gpAnimBlendClump->m_pExtractedVelocity != (float *)0x0)) {
    FrameUpdateCallBackWithVelocityExtractionSkinned(pFrameData,pData);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56621c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 1 | `0x56621c` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x566220` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x566220` | **CBRANCH** | `` | `(ram, 0x566238, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x566220` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x1000001d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x566220` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x566220` | **CAST** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x56622c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x56622c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xc8eb78, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x566230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x566230` | **CBRANCH** | `` | `(ram, 0x566238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x566234` | **CALL** | `` | `(ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x566234` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x566234` | **INDIRECT** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x566234` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |
| 15 | `0x566238` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x566238` | **COPY** | `(ram, 0xc8eb78, 8)` | `(ram, 0xc8eb78, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 15 | 15 | 0 |
| pFrameData | (register, 0x4000, 8) | ? | — | 15 | 36 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56621c | — |
| block_1 | BlockNode | B1 | 0x566224 | — |
| block_2 | BlockNode | B2 | 0x566238 | — |
| block_3 | BlockNode | B3 | 0x566234 | — |
| stmt_0 | StmtNode | load | 0x56621c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56621c | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x566220 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x566220 | 3 |
| expr_7 | ExprNode | None (ram, 0x566238, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x566220 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (unique, 0x1000001d, 1), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x566220 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x566220 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | load | 0x56622c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56622c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xc8eb78, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x566230 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x566230 | 10 |
| expr_21 | ExprNode | None (ram, 0x566238, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x566234 | 11 |
| expr_23 | ExprNode | None (ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | return | 0x566234 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x566234 | 13 |
| expr_27 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8), (const, 0xf, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x566234 | 14 |
| expr_29 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8) | — | — |
| stmt_30 | StmtNode | return | 0x566238 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x566238 | 16 |
| expr_33 | ExprNode | (ram, 0xc8eb78, 8) (ram, 0xc8eb78, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56621c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 1 | 0x56621c | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x566220 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 3 | 0x566220 | if ((unique, 0x30c00, 1)) goto (ram, 0x566238, 1) |  | (ram, 0x566238, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x566220 | (unique, 0x10000009, 1) = int_right((unique, 0x1000001d, 1), (const, 0x3, 4)) | (unique, 0x10000009, 1) | (unique, 0x1000001d, 1), (const, 0x3, 4) | inferred |
| 5 | 0x566220 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 6 | 0x566220 | (unique, 0x1000001d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x56622c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x56622c | (unique, 0xc200, 8) = ptrsub((ram, 0xc8eb78, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (ram, 0xc8eb78, 8), (const, 0x18, 8) | inferred |
| 9 | 0x566230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x566230 | if ((unique, 0x31600, 1)) goto (ram, 0x566238, 1) |  | (ram, 0x566238, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x566234 | (ram, 0x566280, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x566280, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x566234 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x566234 | (ram, 0xc8eb78, 8) = indirect((ram, 0xc8eb78, 8), (const, 0xf, 4)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8), (const, 0xf, 4) | inferred |
| 14 | 0x566234 | (ram, 0xc8eb78, 8) = copy((ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8) | inferred |
| 15 | 0x566238 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x566238 | (ram, 0xc8eb78, 8) = copy((ram, 0xc8eb78, 8)) | (ram, 0xc8eb78, 8) | (ram, 0xc8eb78, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56621c\n0x566220"]
    BB1["Block 1\n0x566224\n0x566230"]
    BB2["Block 2\n0x566238\n0x566238"]
    BB3["Block 3\n0x566234\n0x566234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56621c | 0x566220 | 0 | 2 |
| 1 | 0x566224 | 0x566230 | 1 | 2 |
| 2 | 0x566238 | 0x566238 | 2 | 0 |
| 3 | 0x566234 | 0x566234 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56621c\n0x566223"]
    BB1["Block 1\n0x566224\n0x566233"]
    BB2["Block 2\n0x566234\n0x566237"]
    BB3["Block 3\n0x566238\n0x56623b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56621c | 0x566223 | 2 |
| 1 | 0x566224 | 0x566233 | 4 |
| 2 | 0x566234 | 0x566237 | 1 |
| 3 | 0x566238 | 0x56623b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566280, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameUpdateCallBackOffscreen["FrameUpdateCallBackOffscreen"]
    FrameUpdateCallBackWithVelocityExtractionSkinned_callee["FrameUpdateCallBackWithVelocityExtractionSkinned"]
    FrameUpdateCallBackOffscreen -->|"call"| FrameUpdateCallBackWithVelocityExtractionSkinned_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FrameUpdateCallBackWithVelocityExtractionSkinned` | `—` | `0x566280` | `0x566234` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875e88` | — | — | INDIRECTION | No | Yes |
| `0x8c5828` | — | — | DATA | No | Yes |
| `0x56487c` | RpAnimBlendClumpUpdateAnimations | — | PARAM | No | Yes |
