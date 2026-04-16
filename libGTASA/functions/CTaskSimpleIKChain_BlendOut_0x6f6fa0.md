# Function: `BlendOut`

> **Qualified Name:** `CTaskSimpleIKChain::BlendOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6fa0` |
| **Signature** | `void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6f6fa0` .. `0x6f6fdb` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5159
DWARF DIE: ee1f3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f6fa0
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5159
   DWARF DIE: ee1f3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BlendOut(CTaskSimpleIKChain * this, int32 blendOutTime) */

void __thiscall CTaskSimpleIKChain::BlendOut(CTaskSimpleIKChain *this,int32 blendOutTime)

{
  uint32 uVar1;
  
  if (this->m_isBlendingOut != 0) {
    return;
  }
  if (this->m_time == -1) {
    this->m_time = 0;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds;
  this->m_isBlendingOut = 1;
  this->m_endTime = uVar1 + blendOutTime;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6fa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f6fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6fa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6f6fa4` | **CBRANCH** | `` | `(ram, 0x6f6fac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f6fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x6f6fa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x6f6fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6f6fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f6fb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x6f6fb4` | **CBRANCH** | `` | `(ram, 0x6f6fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f6fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x6f6fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f6fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f6fbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6f6fbc` | **COPY** | `(unique, 0x1000002a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 15 | `0x6f6fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 16 | `0x6f6fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6f6fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f6fd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000002a, 4), (register, 0x4008, 4)` | Integer addition |
| 19 | `0x6f6fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 20 | `0x6f6fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6f6fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6f6fd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x6f6fd8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendOutTime | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 76 | 4 |
| uVar1 | (unique, 0x1000002a, 4) | ? | — | 37 | 77 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendOutTime | typedef int32 sdword | 1 |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f6fa0 | — |
| block_1 | BlockNode | B1 | 0x6f6fac | — |
| block_2 | BlockNode | B2 | 0x6f6fb8 | — |
| block_3 | BlockNode | B3 | 0x6f6fbc | — |
| block_4 | BlockNode | B4 | 0x6f6fa8 | — |
| stmt_0 | StmtNode | load | 0x6f6fa0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f6fa0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f6fa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f6fa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f6fac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x6f6fa8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f6fa8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | load | 0x6f6fac | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f6fac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f6fb0 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6f6fb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x6f6fbc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6f6fb8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f6fb8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f6fb8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f6fbc | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f6fbc | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | store | 0x6f6fcc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f6fcc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f6fcc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f6fd0 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000002a, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6f6fd4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f6fd4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f6fd4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6f6fd8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f6fd8 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f6fa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f6fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x6f6fa4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6f6fa4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f6fac, 1) |  | (ram, 0x6f6fac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6f6fa8 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x6f6fa8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x6f6fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6f6fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6f6fb0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x6f6fb4 | if ((register, 0x108, 1)) goto (ram, 0x6f6fbc, 1) |  | (ram, 0x6f6fbc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x6f6fb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x6f6fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18, 4) | inferred |
| 12 | 0x6f6fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f6fbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 14 | 0x6f6fbc | (unique, 0x1000002a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000002a, 4) | (ram, 0xcdc558, 4) | inferred |
| 15 | 0x6f6fcc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 16 | 0x6f6fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 17 | 0x6f6fcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 18 | 0x6f6fd0 | (unique, 0x23d00, 4) = (unique, 0x1000002a, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x1000002a, 4), (register, 0x4008, 4) | exact |
| 19 | 0x6f6fd4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 20 | 0x6f6fd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 21 | 0x6f6fd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 22 | 0x6f6fd8 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x6f6fd8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6fa0\n0x6f6fa4"]
    BB1["Block 1\n0x6f6fac\n0x6f6fb4"]
    BB2["Block 2\n0x6f6fb8\n0x6f6fb8"]
    BB3["Block 3\n0x6f6fbc\n0x6f6fd8"]
    BB4["Block 4\n0x6f6fa8\n0x6f6fa8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6fa0 | 0x6f6fa4 | 0 | 2 |
| 1 | 0x6f6fac | 0x6f6fb4 | 1 | 2 |
| 2 | 0x6f6fb8 | 0x6f6fb8 | 1 | 1 |
| 3 | 0x6f6fbc | 0x6f6fd8 | 2 | 0 |
| 4 | 0x6f6fa8 | 0x6f6fa8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6fa0\n0x6f6fa7"]
    BB1["Block 1\n0x6f6fa8\n0x6f6fab"]
    BB2["Block 2\n0x6f6fac\n0x6f6fb7"]
    BB3["Block 3\n0x6f6fb8\n0x6f6fbb"]
    BB4["Block 4\n0x6f6fbc\n0x6f6fdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f6fa0 | 0x6f6fa7 | 2 |
| 1 | 0x6f6fa8 | 0x6f6fab | 1 |
| 2 | 0x6f6fac | 0x6f6fb7 | 3 |
| 3 | 0x6f6fb8 | 0x6f6fbb | 1 |
| 4 | 0x6f6fbc | 0x6f6fdb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendOutTime | typedef int32 sdword |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BlendOut["BlendOut"]
    BlendOut_caller["BlendOut"]
    BlendOut_caller --> BlendOut
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlendOut` | `CTaskSimpleIKChain` | `0x31b060` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8e0` | — | — | DATA | No | Yes |
| `0x31b06c` | CTaskSimpleIKChain::BlendOut | CTaskSimpleIKChain | COMPUTED_CALL | Yes | Yes |
| `0x87fd10` | — | — | INDIRECTION | No | Yes |
| `0x8eeef0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
