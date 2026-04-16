# Function: `GetValue`

> **Qualified Name:** `FxInfoAnimTexture_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53c1cc` |
| **Signature** | `void GetValue(FxInfoAnimTexture_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoAnimTexture_c` |
| **Class** | `FxInfoAnimTexture_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x53c1cc` .. `0x53c21f` |

## Function Metadata

**Comment:**

fxInfo.cpp:2111
DWARF DIE: 7779e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoAnimTexture_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53c1cc
 * Qualified namespace: FxInfoAnimTexture_c
 * Class / struct (namespace): FxInfoAnimTexture_c
 * Signature: void GetValue(FxInfoAnimTexture_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * TYPE: float | float
 * TYPE: float[16] | float[16
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfoAnimTexture_c * | FxInfoAnimTexture_c
 */

/* fxInfo.cpp:2111
   DWARF DIE: 7779e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoAnimTexture_c * this, float st, float pt, float dt,
   float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoAnimTexture_c::GetValue
          (FxInfoAnimTexture_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  float t;
  float local_60 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float time@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,local_60,t);
  *(undefined1 *)((long)settings + 0x34) = 1;
  *(char *)((long)settings + 0x35) = (char)(int)local_60[0];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53c1cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53c1dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x53c1dc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53c1dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53c1e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 5 | `0x53c1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x53c1ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x53c1f0` | **CBRANCH** | `` | `(ram, 0x53c1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x53c1f0` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x53c1f0` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 10 | `0x53c1f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53c1f8` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regist...` | Direct function call |
| 12 | `0x53c1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53c200` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (const, 0x34, 8)` | Integer addition |
| 14 | `0x53c200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x53c200` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 16 | `0x53c200` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 17 | `0x53c208` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 18 | `0x53c20c` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x35, 8)` | Integer addition |
| 19 | `0x53c20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 20 | `0x53c20c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x53c20c` | **CAST** | `(unique, 0x10000056, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 22 | `0x53c20c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 23 | `0x53c21c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (unique, 0x1000003e, 4) | ? | — | 118 | 147 | 29 |
| t | (unique, 0x10000042, 4) | ? | — | 118 | 148 | 30 |
| t | (register, 0x5000, 4) | ? | — | 56 | 118 | 62 |
| pt | (register, 0x5020, 4) | ? | — | 148 | 148 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 137 | 137 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 67 | 137 | 70 |
| st | (register, 0x5000, 4) | ? | — | 19 | 19 | 0 |
| len | (register, 0x5060, 4) | ? | — | 19 | 19 | 0 |
| dt | (register, 0x5040, 4) | ? | — | — | — | — |
| settings | (register, 0x4010, 8) | ? | — | 149 | 151 | 2 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 143 | 145 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoAnimTexture_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53c1f4 | CALL@0x53c1f8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 16

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53c1cc | — |
| block_1 | BlockNode | B1 | 0x53c1f0 | — |
| block_2 | BlockNode | B2 | 0x53c1f4 | — |
| stmt_0 | StmtNode | assignment | 0x53c1cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x53c1dc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53c1dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53c1dc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0xa, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53c1e0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53c1e4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53c1ec | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x53c1f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x53c1f4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x53c1f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53c1f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 4) (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53c1f4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | — | — |
| stmt_22 | StmtNode | call | 0x53c1f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (register,... | — | — |
| stmt_24 | StmtNode | assignment | 0x53c1f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53c200 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (const, 0x34, 8) | — | — |
| stmt_28 | StmtNode | store | 0x53c200 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x53c200 | 15 |
| expr_31 | ExprNode | (unique, 0x10000046, 8) (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53c200 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53c208 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53c20c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x35, 8) | — | — |
| stmt_38 | StmtNode | store | 0x53c20c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53c20c | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53c20c | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53c20c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_46 | StmtNode | return | 0x53c21c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53c1cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x53c1dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x53c1dc | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x53c1dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0xa, 8) | inferred |
| 4 | 0x53c1e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53c1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x53c1ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x53c1f0 | if ((register, 0x108, 1)) goto (ram, 0x53c1f4, 1) |  | (ram, 0x53c1f4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x53c1f0 | (unique, 0x1000003e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000003e, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x53c1f0 | (unique, 0x10000042, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000042, 4) | (register, 0x5020, 4) | inferred |
| 10 | 0x53c1f4 | (register, 0x5000, 4) = phi((unique, 0x1000003e, 4), (unique, 0x10000042, 4)) | (register, 0x5000, 4) | (unique, 0x1000003e, 4), (unique, 0x10000042, 4) | inferred |
| 11 | 0x53c1f8 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (register, 0x8, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (register, 0x8, 8), (regi... | inferred |
| 12 | 0x53c1f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38, 4) | inferred |
| 13 | 0x53c200 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (const, 0x34, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (const, 0x34, 8) | exact |
| 14 | 0x53c200 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x53c200 | (unique, 0x10000046, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000046, 8) | (register, 0x4010, 8) | inferred |
| 16 | 0x53c200 | (unique, 0xbc00, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004e, 8) | inferred |
| 17 | 0x53c208 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 18 | 0x53c20c | (unique, 0x1000005e, 8) = (unique, 0x10000056, 8) + (const, 0x35, 8) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x35, 8) | exact |
| 19 | 0x53c20c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 20 | 0x53c20c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 21 | 0x53c20c | (unique, 0x10000056, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000056, 8) | (register, 0x4010, 8) | inferred |
| 22 | 0x53c20c | (unique, 0xbc00, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005e, 8) | inferred |
| 23 | 0x53c21c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53c1cc\n0x53c1f0"]
    BB1["Block 1\n0x53c1f0\n0x53c1f0"]
    BB2["Block 2\n0x53c1f4\n0x53c21c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53c1cc | 0x53c1f0 | 0 | 2 |
| 1 | 0x53c1f0 | 0x53c1f0 | 1 | 1 |
| 2 | 0x53c1f4 | 0x53c21c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53c1cc\n0x53c21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53c1cc | 0x53c21f | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoAnimTexture_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53c1f8` | No | Yes | GetVal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8738f0` | — | — | INDIRECTION | No | Yes |
| `0x8bcc40` | — | — | DATA | No | Yes |
| `0x92c930` | — | — | DATA | No | Yes |

## Class Context: `FxInfoAnimTexture_c`

```mermaid
classDiagram
    class FxInfoAnimTexture_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoAnimTexture_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoAnimTexture_c()
        virtual ~FxInfoAnimTexture_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c908`
