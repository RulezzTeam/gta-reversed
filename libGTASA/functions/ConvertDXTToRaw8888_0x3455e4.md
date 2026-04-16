# Function: `ConvertDXTToRaw8888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3455e4` |
| **Signature** | `void * ConvertDXTToRaw8888(void * data, RQTextureFormat format, uint w, uint h)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3455e4` .. `0x34562b` |

## Function Metadata

**Comment:**

DXTTextureSwizzler.cpp:1099
DWARF DIE: 2ee0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3455e4
 * Signature: void * ConvertDXTToRaw8888(void * data, RQTextureFormat format, uint w, uint h)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: dxtSwizzler_CreateUncompressedTexture32 @ 0x3447f4 | (global)
 * TYPE: uint | uint
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: u1 * | u1
 * TYPE: void * | void
 * TYPE: RQTextureFormat | RQTextureFormat
 */

/* DXTTextureSwizzler.cpp:1099
   DWARF DIE: 2ee0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * ConvertDXTToRaw8888(void *data,RQTextureFormat format,uint w,uint h)

{
  GLenum format_00;
  u1 *puVar1;
  GLenum GStack_14;
  
                    /* Unresolved local var: GLenum internalformat@[???]
                       Unresolved local var: GLenum newFormat@[???] */
  format_00 = format + 0x83e9;
  if (2 < format - TF_DXT1) {
    format_00 = 0x83f3;
  }
  puVar1 = dxtSwizzler_CreateUncompressedTexture32(format_00,w,h,data,&GStack_14);
  return puVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3455f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Integer subtraction |
| 1 | `0x3455fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x83e9, 4)` | Integer addition |
| 2 | `0x345600` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3 | `0x345608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x345608` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x83f3, 4)` | Direct copy/assignment of a value |
| 5 | `0x345608` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x34560c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x34561c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3447f4, 8), (unique, 0x3b200, 4), (register, 0x4010, 4), (reg...` | Direct function call |
| 8 | `0x345628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4010, 4) | ? | — | 46 | 46 | 0 |
| format_00 | (unique, 0x23d00, 4) | ? | — | 21 | 67 | 46 |
| format_00 | (unique, 0x3b200, 4) | ? | — | 46 | 67 | 21 |
| format_00 | (unique, 0x3b200, 4) | ? | — | 39 | 67 | 28 |
| h | (register, 0x4018, 4) | ? | — | 46 | 46 | 0 |
| puVar1 | (register, 0x4000, 8) | ? | — | 46 | 61 | 15 |
| data | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |
| format | (register, 0x4008, 4) | ? | — | 14 | 21 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | uint | 1 |
| h | uint | 1 |
| data | void * | 1 |
| format | RQTextureFormat | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | u1 * | (register, 0x4000, 8) |
| data | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| format_00 | (unique, 0x3b200, 4) | 0x345608 | CALL@0x34561c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3455e4 | — |
| block_1 | BlockNode | B1 | 0x345608 | — |
| block_2 | BlockNode | B2 | 0x345608 | — |
| stmt_0 | StmtNode | assignment | 0x3455f0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3455fc | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x83e9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x345600 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x345608 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x345608 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (const, 0x83f3, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x345608 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x23d00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34560c | 6 |
| expr_13 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_14 | StmtNode | call | 0x34561c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3447f4, 8), (unique, 0x3b200, 4), (register, 0x... | — | — |
| stmt_16 | StmtNode | return | 0x345628 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3455f0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x7, 4) | exact |
| 1 | 0x3455fc | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (const, 0x83e9, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x83e9, 4) | exact |
| 2 | 0x345600 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 3 | 0x345608 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 4 | 0x345608 | (unique, 0x3b200, 4) = copy((const, 0x83f3, 4)) | (unique, 0x3b200, 4) | (const, 0x83f3, 4) | inferred |
| 5 | 0x345608 | (unique, 0x3b200, 4) = phi((unique, 0x23d00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x23d00, 4), (unique, 0x3b200, 4) | inferred |
| 6 | 0x34560c | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 7 | 0x34561c | (register, 0x4000, 8) = (ram, 0x3447f4, 8)((unique, 0x3b200, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4000, 8), (register, 0x4020, 8)) | (register, 0x4000, 8) | (ram, 0x3447f4, 8), (unique, 0x3b200, 4), (register, 0x4010, 4), (r... | inferred |
| 8 | 0x345628 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3455e4\n0x345608"]
    BB1["Block 1\n0x345608\n0x345608"]
    BB2["Block 2\n0x345608\n0x345628"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3455e4 | 0x345608 | 0 | 2 |
| 1 | 0x345608 | 0x345608 | 1 | 1 |
| 2 | 0x345608 | 0x345628 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3455e4\n0x34562b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3455e4 | 0x34562b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | uint |
| parameter | h | uint |
| parameter | data | void * |
| parameter | format | RQTextureFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3447f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertDXTToRaw8888["ConvertDXTToRaw8888"]
    ConvertDXTToRaw8888_caller["ConvertDXTToRaw8888"]
    ConvertDXTToRaw8888_caller --> ConvertDXTToRaw8888
    dxtSwizzler_CreateUncompressedTexture32_callee["dxtSwizzler_CreateUncompressedTexture32"]
    ConvertDXTToRaw8888 -->|"call"| dxtSwizzler_CreateUncompressedTexture32_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertDXTToRaw8888` | `—` | `0x326ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `dxtSwizzler_CreateUncompressedTexture32` | `—` | `0x3447f4` | `0x34561c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944820` | — | — | DATA | No | Yes |
| `0x326eec` | ConvertDXTToRaw8888 | — | COMPUTED_CALL | Yes | Yes |
| `0x867128` | — | — | INDIRECTION | No | Yes |
| `0x888e80` | — | — | DATA | No | Yes |
