# Function: `HasResourceBeenRequested`

> **Qualified Name:** `CScriptResourceManager::HasResourceBeenRequested`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ff6b0` |
| **Signature** | `Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32 Index, UInt32 Type)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4ff6b0` .. `0x4ff6ef` |

## Function Metadata

**Comment:**

script11.cpp:381
DWARF DIE: 63bd59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32 Index, UInt32 Type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ff6b0
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32 Index, UInt32 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt16 * | UInt16
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 * TYPE: ulong | ulong
 */

/* script11.cpp:381
   DWARF DIE: 63bd59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 HasResourceBeenRequested(CScriptResourceManager * this, Int32
   Index, UInt32 Type) */

Bool8 __thiscall
CScriptResourceManager::HasResourceBeenRequested
          (CScriptResourceManager *this,Int32 Index,UInt32 Type)

{
  ulong uVar1;
  UInt16 *pUVar2;
  
                    /* Unresolved local var: UInt32 loop@[???] */
  uVar1 = 0;
  pUVar2 = &this->ScriptResources[0].ResourceType;
  while ((((script_resource_struct *)(pUVar2 + -8))->ResourceIndex != Index || (*pUVar2 != Type))) {
    uVar1 = uVar1 + 1;
    pUVar2 = pUVar2 + 0xc;
    if (0x4a < uVar1) {
      return '\0';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ff6b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ff6b4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ff6b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ff6b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 4 | `0x4ff6b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4ff6b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4ff6b8` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ff6b8` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ff6b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 9 | `0x4ff6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4ff6c0` | **CBRANCH** | `` | `(ram, 0x4ff6d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ff6c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 12 | `0x4ff6c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4ff6c8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4ff6cc` | **CBRANCH** | `` | `(ram, 0x4ff6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4ff6d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x4ff6d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4a, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 17 | `0x4ff6d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4ff6dc` | **CBRANCH** | `` | `(ram, 0x4ff6b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4ff6e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x4ff6e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x4ff6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x4ff6ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4010, 4) | ? | — | 29 | 29 | 0 |
| Index | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 111 | 133 | 22 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 111 | 132 | 21 |
| pUVar2 | (register, 0x4048, 8) | ? | — | 23 | 132 | 109 |
| this | (register, 0x4000, 8) | ? | — | 128 | 128 | 0 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 38 | 110 | 72 |
| uVar1 | (register, 0x4040, 8) | ? | — | 38 | 110 | 72 |
| uVar1 | (register, 0x4040, 8) | ? | — | 0 | 110 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt32 dword | 1 |
| Index | typedef Int32 sdword | 1 |
| this | CScriptResourceManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar2 | (register, 0x4048, 8) | 0x4ff6b8 | PTRADD@0x4ff6b8, LOAD@0x4ff6c4, PTRADD@0x4ff6d8 |
| uVar1 | (register, 0x4040, 8) | 0x4ff6b8 | INT_ADD@0x4ff6d0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 18

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ff6b0 | — |
| block_1 | BlockNode | B1 | 0x4ff6b8 | — |
| block_2 | BlockNode | B2 | 0x4ff6c4 | — |
| block_3 | BlockNode | B3 | 0x4ff6e8 | — |
| block_4 | BlockNode | B4 | 0x4ff6d0 | — |
| block_5 | BlockNode | B5 | 0x4ff6e0 | — |
| stmt_0 | StmtNode | assignment | 0x4ff6b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ff6b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ff6b4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4ff6b8 | 3 |
| expr_7 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ff6b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ff6b8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ff6b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ff6b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000022, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ff6b8 | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ff6bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4ff6c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ff6d0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4ff6c4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ff6c8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ff6c8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x4ff6cc | 14 |
| expr_29 | ExprNode | None (ram, 0x4ff6e8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ff6d0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ff6d4 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x4a, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ff6d8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4ff6dc | 18 |
| expr_37 | ExprNode | None (ram, 0x4ff6b8, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | return | 0x4ff6e4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ff6e4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4ff6ec | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ff6ec | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ff6b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ff6b4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4ff6b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4ff6b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 4 | 0x4ff6b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4ff6b8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4ff6b8 | (unique, 0x1000003a, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0x1000003a, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 7 | 0x4ff6b8 | (unique, 0x10000022, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ff6b8 | (unique, 0xcb00, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003a, 8) | inferred |
| 9 | 0x4ff6bc | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x4ff6c0 | if ((register, 0x108, 1)) goto (ram, 0x4ff6d0, 1) |  | (ram, 0x4ff6d0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4ff6c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 12 | 0x4ff6c8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4010, 4) | inferred |
| 13 | 0x4ff6c8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 14 | 0x4ff6cc | if ((register, 0x108, 1)) goto (ram, 0x4ff6e8, 1) |  | (ram, 0x4ff6e8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4ff6d0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 16 | 0x4ff6d4 | (register, 0x105, 1) = int_less((const, 0x4a, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x4a, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x4ff6d8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 18 | 0x4ff6dc | if ((register, 0x105, 1)) goto (ram, 0x4ff6b8, 1) |  | (ram, 0x4ff6b8, 1), (register, 0x105, 1) | inferred |
| 19 | 0x4ff6e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x4ff6e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x4ff6ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x4ff6ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff6b0\n0x4ff6b4"]
    BB1["Block 1\n0x4ff6b8\n0x4ff6c0"]
    BB2["Block 2\n0x4ff6c4\n0x4ff6cc"]
    BB3["Block 3\n0x4ff6e8\n0x4ff6ec"]
    BB4["Block 4\n0x4ff6d0\n0x4ff6dc"]
    BB5["Block 5\n0x4ff6e0\n0x4ff6e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ff6b0 | 0x4ff6b4 | 0 | 1 |
| 1 | 0x4ff6b8 | 0x4ff6c0 | 2 | 2 |
| 2 | 0x4ff6c4 | 0x4ff6cc | 1 | 2 |
| 3 | 0x4ff6e8 | 0x4ff6ec | 1 | 0 |
| 4 | 0x4ff6d0 | 0x4ff6dc | 2 | 2 |
| 5 | 0x4ff6e0 | 0x4ff6e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4ff6b0\n0x4ff6b7"]
    BB1["Block 1\n0x4ff6b8\n0x4ff6c3"]
    BB2["Block 2\n0x4ff6c4\n0x4ff6cf"]
    BB3["Block 3\n0x4ff6d0\n0x4ff6df"]
    BB4["Block 4\n0x4ff6e0\n0x4ff6e7"]
    BB5["Block 5\n0x4ff6e8\n0x4ff6ef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ff6b0 | 0x4ff6b7 | 2 |
| 1 | 0x4ff6b8 | 0x4ff6c3 | 3 |
| 2 | 0x4ff6c4 | 0x4ff6cf | 3 |
| 3 | 0x4ff6d0 | 0x4ff6df | 4 |
| 4 | 0x4ff6e0 | 0x4ff6e7 | 2 |
| 5 | 0x4ff6e8 | 0x4ff6ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt32 dword |
| parameter | Index | typedef Int32 sdword |
| parameter | this | CScriptResourceManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasResourceBeenRequested["HasResourceBeenRequested"]
    HasResourceBeenRequested_caller["HasResourceBeenRequested"]
    HasResourceBeenRequested_caller --> HasResourceBeenRequested
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasResourceBeenRequested` | `CScriptResourceManager` | `0x322340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942250` | — | — | DATA | No | Yes |
| `0x32234c` | CScriptResourceManager::HasResourceBeenRequested | CScriptResourceManager | COMPUTED_CALL | Yes | Yes |
| `0x872c80` | — | — | INDIRECTION | No | Yes |
| `0x8b9470` | — | — | DATA | No | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

