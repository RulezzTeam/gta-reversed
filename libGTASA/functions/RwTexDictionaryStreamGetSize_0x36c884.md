# Function: `RwTexDictionaryStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c884` |
| **Signature** | `RwUInt32 RwTexDictionaryStreamGetSize(RwTexDictionary * texDict)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x36c884` .. `0x36c8f7` |

## Function Metadata

**Comment:**

babintex.cpp:895
DWARF DIE: d047a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c884
 * Signature: RwUInt32 RwTexDictionaryStreamGetSize(RwTexDictionary * texDict)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: int[2] | int[2
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* babintex.cpp:895
   DWARF DIE: d047a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RwTexDictionaryStreamGetSize(RwTexDictionary *texDict)

{
  RwInt32 RVar1;
  RwUInt32 RVar2;
  int local_30 [2];
  int local_28;
  
                    /* Unresolved local var: nativeTextureWriteInfo info@[???] */
  local_30[0] = 0x10;
  local_28 = 1;
  RwTexDictionaryForAllTextures(texDict,addNativeTextureSize,local_30);
  if (local_28 == 0) {
    RVar2 = 0;
  }
  else {
    RVar1 = _rwPluginRegistryGetSize(&texDictTKList,texDict);
    RVar2 = RVar1 + local_30[0] + 0xc;
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c884` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36c8ac` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 2 | `0x36c8b0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3 | `0x36c8b4` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (...` | Direct function call |
| 4 | `0x36c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x36c8b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36c8b4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x36c8f8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36c8bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x36c8bc` | **CBRANCH** | `` | `(ram, 0x36c8e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36c8cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000022, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x36c8cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36c8cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36c8cc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x95a6c8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36c8d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4)` | Integer addition |
| 14 | `0x36c8d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x36c8e0` | **BRANCH** | `` | `(ram, 0x36c8e8, 1)` | Unconditional jump to target address |
| 16 | `0x36c8e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x36c8e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x36c8f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x36c8f4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x22f00, 4) | ? | — | 58 | 149 | 91 |
| RVar2 | (register, 0x4000, 4) | ? | — | 116 | 149 | 33 |
| RVar2 | (register, 0x4000, 4) | ? | — | 149 | 150 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 31 | 154 | 123 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 37 | 155 | 118 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 155 | 155 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 29 | 151 | 122 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 151 | 152 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 51 | 152 | 101 |
| texDict | (register, 0x4000, 8) | ? | — | 33 | 44 | 11 |
| RVar1 | (register, 0x4000, 4) | ? | — | 44 | 51 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texDict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x36c8e8 | COPY@0x36c8f4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 22

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c884 | — |
| block_1 | BlockNode | B1 | 0x36c8e4 | — |
| block_2 | BlockNode | B2 | 0x36c8c0 | — |
| block_3 | BlockNode | B3 | 0x36c8e8 | — |
| stmt_0 | StmtNode | assignment | 0x36c884 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c8ac | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36c8b0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | call | 0x36c8b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8), (reg... | — | — |
| stmt_8 | StmtNode | assignment | 0x36c8b4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36c8b4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36c8b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x36c8f8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36c8bc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x36c8bc | 8 |
| expr_17 | ExprNode | None (ram, 0x36c8e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x36c8cc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000022, 8), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x36c8cc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c8cc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c8cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x95a6c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c8d4 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36c8d8 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x36c8e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x36c8e8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c8e4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c8e8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x36c8f4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36c8f4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c884 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x36c8ac | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x10, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x10, 4) | inferred |
| 2 | 0x36c8b0 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x1, 4) | inferred |
| 3 | 0x36c8b4 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x1000001a, 8), (register, 0x8, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000001a, 8),... | inferred |
| 4 | 0x36c8b4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x21, 4) | inferred |
| 5 | 0x36c8b4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x21, 4) | inferred |
| 6 | 0x36c8b4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x36c8f8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x36c8f8, 8) | inferred |
| 7 | 0x36c8bc | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffd8, 4), (const, 0x0, 4) | inferred |
| 8 | 0x36c8bc | if ((unique, 0x31500, 1)) goto (ram, 0x36c8e4, 1) |  | (ram, 0x36c8e4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x36c8cc | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000022, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000022, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x36c8cc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x36c8cc | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x36c8cc | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6c8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x95a6c8, 8) | inferred |
| 13 | 0x36c8d4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (stack, 0xffffffffffffffd0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffffd0, 4) | exact |
| 14 | 0x36c8d8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 15 | 0x36c8e0 | branch((ram, 0x36c8e8, 1)) |  | (ram, 0x36c8e8, 1) | inferred |
| 16 | 0x36c8e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x36c8e8 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x36c8f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x36c8f4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36c884\n0x36c8bc"]
    BB1["Block 1\n0x36c8e4\n0x36c8e4"]
    BB2["Block 2\n0x36c8c0\n0x36c8e0"]
    BB3["Block 3\n0x36c8e8\n0x36c8f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c884 | 0x36c8bc | 0 | 2 |
| 1 | 0x36c8e4 | 0x36c8e4 | 1 | 1 |
| 2 | 0x36c8c0 | 0x36c8e0 | 1 | 1 |
| 3 | 0x36c8e8 | 0x36c8f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36c884\n0x36c8bf"]
    BB1["Block 1\n0x36c8c0\n0x36c8e3"]
    BB2["Block 2\n0x36c8e4\n0x36c8e7"]
    BB3["Block 3\n0x36c8e8\n0x36c8f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c884 | 0x36c8bf | 15 |
| 1 | 0x36c8c0 | 0x36c8e3 | 9 |
| 2 | 0x36c8e4 | 0x36c8e7 | 1 |
| 3 | 0x36c8e8 | 0x36c8f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texDict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryStreamGetSize["RwTexDictionaryStreamGetSize"]
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryStreamGetSize -->|"call"| RwTexDictionaryForAllTextures_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    RwTexDictionaryStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x36c8b4` | No | Yes | RwTexDictionaryForAllTextures |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36c8cc` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8687e8` | — | — | INDIRECTION | No | Yes |
| `0x88ea28` | — | — | DATA | No | Yes |
