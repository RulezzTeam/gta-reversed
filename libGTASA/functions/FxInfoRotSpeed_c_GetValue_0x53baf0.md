# Function: `GetValue`

> **Qualified Name:** `FxInfoRotSpeed_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53baf0` |
| **Signature** | `void GetValue(FxInfoRotSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoRotSpeed_c` |
| **Class** | `FxInfoRotSpeed_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x53baf0` .. `0x53bb37` |

## Function Metadata

**Comment:**

fxInfo.cpp:1532
DWARF DIE: 776fe4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoRotSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53baf0
 * Qualified namespace: FxInfoRotSpeed_c
 * Class / struct (namespace): FxInfoRotSpeed_c
 * Signature: void GetValue(FxInfoRotSpeed_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x328320 | FxInterpInfoFloat_c
 * TYPE: undefined8 | undefined8
 * TYPE: FxInfoRotSpeed_c * | FxInfoRotSpeed_c
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:1532
   DWARF DIE: 776fe4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoRotSpeed_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoRotSpeed_c::GetValue
          (FxInfoRotSpeed_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings
          )

{
  float t;
  undefined1[16] local_60;
  undefined8 uStack_58;
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfoFloat_c::GetVal(&this->m_interpInfo,(float *)&local_60,t);
  *(undefined8 *)((long)settings + 0x20) = uStack_58;
  *(undefined8 *)((long)settings + 0x18) = local_60;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53baf0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53bb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53bb00` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53bb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53bb04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53bb08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53bb10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53bb14` | **CBRANCH** | `` | `(ram, 0x53bb18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53bb14` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53bb14` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53bb18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53bb1c` | **CALL** | `` | `(ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000056, 8), (r...` | Direct function call |
| 12 | `0x53bb1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53bb1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x53bb1c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 15 | `0x53bb24` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x53bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 17 | `0x53bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8)` | Store value to memory address |
| 18 | `0x53bb24` | **INT_ADD** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x53bb24` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 20 | `0x53bb24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 21 | `0x53bb24` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x53bb24` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 23 | `0x53bb34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 143 | 143 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 86 | 143 | 57 |
| this | (register, 0x4000, 8) | ? | — | 149 | 151 | 2 |
| pt | (register, 0x5020, 4) | ? | — | 154 | 154 | 0 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| t | (unique, 0x1000004e, 4) | ? | — | 140 | 153 | 13 |
| t | (unique, 0x10000052, 4) | ? | — | 140 | 154 | 14 |
| t | (register, 0x5000, 4) | ? | — | 56 | 140 | 84 |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 142 | 142 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 87 | 142 | 55 |
| settings | (register, 0x4010, 8) | ? | — | 156 | 158 | 2 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoRotSpeed_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53bb18 | CALL@0x53bb1c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 19

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53baf0 | — |
| block_1 | BlockNode | B1 | 0x53bb14 | — |
| block_2 | BlockNode | B2 | 0x53bb18 | — |
| stmt_0 | StmtNode | assignment | 0x53baf0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53bb00 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53bb00 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53bb00 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53bb04 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53bb08 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53bb10 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53bb14 | 7 |
| expr_15 | ExprNode | None (ram, 0x53bb18, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53bb14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53bb14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53bb18 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53bb1c | 11 |
| expr_23 | ExprNode | None (ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000056, 8), (regi... | — | — |
| stmt_24 | StmtNode | assignment | 0x53bb1c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53bb1c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53bb1c | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 8) (register, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53bb24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53bb24 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x53bb24 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53bb24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53bb24 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53bb24 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000066, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53bb24 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53bb24 | 22 |
| expr_45 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000076, 8) | — | — |
| stmt_46 | StmtNode | return | 0x53bb34 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53baf0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53bb00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53bb00 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53bb00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53bb04 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53bb08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53bb10 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53bb14 | if ((register, 0x108, 1)) goto (ram, 0x53bb18, 1) |  | (ram, 0x53bb18, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53bb14 | (unique, 0x1000004e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000004e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53bb14 | (unique, 0x10000052, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000052, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53bb18 | (register, 0x5000, 4) = phi((unique, 0x1000004e, 4), (unique, 0x10000052, 4)) | (register, 0x5000, 4) | (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | inferred |
| 11 | 0x53bb1c | (ram, 0x328320, 8)((unique, 0x23700, 8), (unique, 0x10000056, 8), (register, 0x5000, 4)) |  | (ram, 0x328320, 8), (unique, 0x23700, 8), (unique, 0x10000056, 8), ... | inferred |
| 12 | 0x53bb1c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x53bb1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x38, 4) | inferred |
| 14 | 0x53bb1c | (unique, 0x10000056, 8) = cast((register, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x8, 8) | inferred |
| 15 | 0x53bb24 | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (const, 0x18, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x18, 8) | exact |
| 16 | 0x53bb24 | *((unique, 0x10000011, 8)) = (stack, 0xffffffffffffffa8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (stack, 0xfffffffffffff... | exact |
| 17 | 0x53bb24 | *((unique, 0xcb00, 8)) = (stack, 0xffffffffffffffa0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffffa0, 8) | exact |
| 18 | 0x53bb24 | (unique, 0x10000076, 8) = (unique, 0x1000006e, 8) + (const, 0x20, 8) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x20, 8) | exact |
| 19 | 0x53bb24 | (unique, 0x1000005e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000005e, 8) | (register, 0x4010, 8) | inferred |
| 20 | 0x53bb24 | (unique, 0xcb00, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000066, 8) | inferred |
| 21 | 0x53bb24 | (unique, 0x1000006e, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000006e, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x53bb24 | (unique, 0x10000011, 8) = cast((unique, 0x10000076, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000076, 8) | inferred |
| 23 | 0x53bb34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53baf0\n0x53bb14"]
    BB1["Block 1\n0x53bb14\n0x53bb14"]
    BB2["Block 2\n0x53bb18\n0x53bb34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53baf0 | 0x53bb14 | 0 | 2 |
| 1 | 0x53bb14 | 0x53bb14 | 1 | 1 |
| 2 | 0x53bb18 | 0x53bb34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53baf0\n0x53bb37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53baf0 | 0x53bb37 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoRotSpeed_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328320, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfoFloat_c` | `0x328320` | `0x53bb1c` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873800` | — | — | INDIRECTION | No | Yes |
| `0x8bc8e8` | — | — | DATA | No | Yes |
| `0x92c750` | — | — | DATA | No | Yes |

## Class Context: `FxInfoRotSpeed_c`

```mermaid
classDiagram
    class FxInfoRotSpeed_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfoFloat_c m_interpInfo
        FxInfoRotSpeed_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoRotSpeed_c()
        virtual ~FxInfoRotSpeed_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c728`
