# Function: `GetWaterLevel`

> **Qualified Name:** `CWaterLevel::GetWaterLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba834` |
| **Signature** | `bool GetWaterLevel(float x, float y, float z, float * pWaterZ, bool bForceResult, CVector * pNormal)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7ba834` .. `0x7ba8db` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1265
DWARF DIE: 11e554a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ba834
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool GetWaterLevel(float x, float y, float z, float * pWaterZ, bool bForceResult, CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevelNoWaves @ 0x7ba8dc | CWaterLevel
 * CALLEE: AddWaveToResult @ 0x7b9a34 | CWaterLevel
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WaterLevel.cpp:1265
   DWARF DIE: 11e554a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWaterLevel::GetWaterLevel
               (float x,float y,float z,float *pWaterZ,bool bForceResult,CVector *pNormal)

{
  bool bVar1;
  float local_48;
  float fStack_44;
  
                    /* Unresolved local var: float SmallWavesAmpl@[???]
                       Unresolved local var: float BigWavesAmpl@[???] */
  bVar1 = GetWaterLevelNoWaves(x,y,z,pWaterZ,&fStack_44,&local_48);
  if (bVar1) {
    if ((bForceResult) || (*pWaterZ - z <= 3.0)) {
      AddWaveToResult(x,y,pWaterZ,fStack_44,local_48,pNormal);
      bVar1 = true;
    }
    else {
      bVar1 = false;
      *pWaterZ = 0.0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ba85c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ba870` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 3 | `0x7ba870` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ba870` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ba874` | **CBRANCH** | `` | `(ram, 0x7ba89c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7ba878` | **CBRANCH** | `` | `(ram, 0x7ba8a4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7ba87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x7ba884` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 9 | `0x7ba88c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than-or-equal |
| 10 | `0x7ba88c` | **CBRANCH** | `` | `(ram, 0x7ba8a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7ba890` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7ba894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7ba898` | **BRANCH** | `` | `(ram, 0x7ba8c0, 1)` | Unconditional jump to target address |
| 14 | `0x7ba89c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7ba8a0` | **BRANCH** | `` | `(ram, 0x7ba8c0, 1)` | Unconditional jump to target address |
| 16 | `0x7ba8b8` | **CALL** | `` | `(ram, 0x7b9a34, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 17 | `0x7ba8bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x7ba8c0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7ba8d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x7ba8d8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| z | (register, 0x5040, 4) | ? | — | 55 | 77 | 22 |
| y | (register, 0x5020, 4) | ? | — | 55 | 162 | 107 |
| bForceResult | (register, 0x4008, 1) | ? | — | 65 | 65 | 0 |
| pWaterZ | (register, 0x4000, 8) | ? | — | 55 | 162 | 107 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 396 | 396 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 162 | 396 | 234 |
| pNormal | (register, 0x4010, 8) | ? | — | 162 | 162 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 399 | 399 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 162 | 399 | 237 |
| bVar1 | (register, 0x4000, 1) | ? | — | 55 | 60 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 238 | 432 | 194 |
| bVar1 | (register, 0x4000, 1) | ? | — | 429 | 432 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 430 | 432 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 431 | 432 | 1 |
| x | (register, 0x5000, 4) | ? | — | 55 | 162 | 107 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| z | float | 1 |
| y | float | 1 |
| bForceResult | bool | 1 |
| pWaterZ | float * | 1 |
| pNormal | CVector * | 1 |
| x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x7ba8c0 | COPY@0x7ba8d8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 28

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ba834 | — |
| block_1 | BlockNode | B1 | 0x7ba89c | — |
| block_2 | BlockNode | B2 | 0x7ba878 | — |
| block_3 | BlockNode | B3 | 0x7ba87c | — |
| block_4 | BlockNode | B4 | 0x7ba890 | — |
| block_5 | BlockNode | B5 | 0x7ba8a4 | — |
| block_6 | BlockNode | B6 | 0x7ba8c0 | — |
| stmt_0 | StmtNode | assignment | 0x7ba858 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ba85c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7ba870 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x7ba870 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ba870 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7ba874 | 5 |
| expr_11 | ExprNode | None (ram, 0x7ba89c, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7ba878 | 6 |
| expr_13 | ExprNode | None (ram, 0x7ba8a4, 1), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7ba87c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ba884 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ba88c | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7ba88c | 10 |
| expr_21 | ExprNode | None (ram, 0x7ba8a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ba890 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | store | 0x7ba894 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7ba898 | 13 |
| expr_27 | ExprNode | None (ram, 0x7ba8c0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ba89c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7ba8a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7ba8c0, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7ba8b8 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b9a34, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_34 | StmtNode | assignment | 0x7ba8bc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ba8c0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_38 | StmtNode | return | 0x7ba8d8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ba8d8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ba858 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 1 | 0x7ba85c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 2 | 0x7ba870 | (register, 0x4000, 1) = (ram, 0x7ba8dc, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x7ba8dc, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 3 | 0x7ba870 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x37, 4) | inferred |
| 4 | 0x7ba870 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x37, 4) | inferred |
| 5 | 0x7ba874 | if ((register, 0x4000, 1)) goto (ram, 0x7ba89c, 1) |  | (ram, 0x7ba89c, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x7ba878 | if ((register, 0x4008, 1)) goto (ram, 0x7ba8a4, 1) |  | (ram, 0x7ba8a4, 1), (register, 0x4008, 1) | inferred |
| 7 | 0x7ba87c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x7ba884 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x7ba88c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 10 | 0x7ba88c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ba8a4, 1) |  | (ram, 0x7ba8a4, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x7ba890 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7ba894 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 13 | 0x7ba898 | branch((ram, 0x7ba8c0, 1)) |  | (ram, 0x7ba8c0, 1) | inferred |
| 14 | 0x7ba89c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7ba8a0 | branch((ram, 0x7ba8c0, 1)) |  | (ram, 0x7ba8c0, 1) | inferred |
| 16 | 0x7ba8b8 | (ram, 0x7b9a34, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb8, 4), (register, 0x4010, 8)) |  | (ram, 0x7b9a34, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 17 | 0x7ba8bc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x7ba8c0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x7ba8d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x7ba8d8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba834\n0x7ba874"]
    BB1["Block 1\n0x7ba89c\n0x7ba8a0"]
    BB2["Block 2\n0x7ba878\n0x7ba878"]
    BB3["Block 3\n0x7ba87c\n0x7ba88c"]
    BB4["Block 4\n0x7ba890\n0x7ba898"]
    BB5["Block 5\n0x7ba8a4\n0x7ba8bc"]
    BB6["Block 6\n0x7ba8c0\n0x7ba8d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba834 | 0x7ba874 | 0 | 2 |
| 1 | 0x7ba89c | 0x7ba8a0 | 1 | 1 |
| 2 | 0x7ba878 | 0x7ba878 | 1 | 2 |
| 3 | 0x7ba87c | 0x7ba88c | 1 | 2 |
| 4 | 0x7ba890 | 0x7ba898 | 1 | 1 |
| 5 | 0x7ba8a4 | 0x7ba8bc | 2 | 1 |
| 6 | 0x7ba8c0 | 0x7ba8d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba834\n0x7ba877"]
    BB1["Block 1\n0x7ba878\n0x7ba87b"]
    BB2["Block 2\n0x7ba87c\n0x7ba88f"]
    BB3["Block 3\n0x7ba890\n0x7ba89b"]
    BB4["Block 4\n0x7ba89c\n0x7ba8a3"]
    BB5["Block 5\n0x7ba8a4\n0x7ba8bf"]
    BB6["Block 6\n0x7ba8c0\n0x7ba8db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ba834 | 0x7ba877 | 17 |
| 1 | 0x7ba878 | 0x7ba87b | 1 |
| 2 | 0x7ba87c | 0x7ba88f | 5 |
| 3 | 0x7ba890 | 0x7ba89b | 3 |
| 4 | 0x7ba89c | 0x7ba8a3 | 2 |
| 5 | 0x7ba8a4 | 0x7ba8bf | 7 |
| 6 | 0x7ba8c0 | 0x7ba8db | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | z | float |
| parameter | y | float |
| parameter | bForceResult | bool |
| parameter | pWaterZ | float * |
| parameter | pNormal | CVector * |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ba8dc, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x7b9a34, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWaterLevel["GetWaterLevel"]
    GetWaterLevel_caller["GetWaterLevel"]
    GetWaterLevel_caller --> GetWaterLevel
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    GetWaterLevel -->|"call"| GetWaterLevelNoWaves_callee
    AddWaveToResult_callee["AddWaveToResult"]
    GetWaterLevel -->|"call"| AddWaveToResult_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x31ba60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x7ba8dc` | `0x7ba870` | No | No |  |
| `AddWaveToResult` | `CWaterLevel` | `0x7b9a34` | `0x7ba8b8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ede0` | — | — | DATA | No | Yes |
| `0x31ba6c` | CWaterLevel::GetWaterLevel | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885dc8` | — | — | INDIRECTION | No | Yes |
| `0x908208` | — | — | DATA | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

