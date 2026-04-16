# Function: `RwImageFindFileType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x371a3c` |
| **Signature** | `RwChar * RwImageFindFileType(RwChar * imageName)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x371a3c` .. `0x371a6f` |

## Function Metadata

**Comment:**

baimage.cpp:1771
DWARF DIE: e36d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x371a3c
 * Signature: RwChar * RwImageFindFileType(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImagePathForAllFullNames @ 0x371758 | (global)
 * TYPE: RwChar * | RwChar
 */

/* baimage.cpp:1771
   DWARF DIE: e36d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * RwImageFindFileType(RwChar *imageName)

{
  RwChar *local_18;
  
                    /* Unresolved local var: RwChar * extender@[???] */
  local_18 = (RwChar *)0x0;
  ImagePathForAllFullNames(imageName,0x14,ImageDetermineExtender,&local_18);
  return local_18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x371a58` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x371a5c` | **CALL** | `` | `(ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x14, 4), (unique,...` | Direct function call |
| 3 | `0x371a5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x371a5c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x371a70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x371a60` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 6 | `0x371a6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 32 | 64 | 32 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 36 | 64 | 28 |
| imageName | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| imageName | RwChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x371a3c | — |
| stmt_0 | StmtNode | assignment | 0x371a54 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x371a58 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x371a5c | 2 |
| expr_5 | ExprNode | None (ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x14, 4), (unique, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x371a5c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x371a5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x371a70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x371a60 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_12 | StmtNode | return | 0x371a6c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371a54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x371a58 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x371a5c | (ram, 0x371758, 8)((register, 0x4000, 8), (const, 0x14, 4), (unique, 0x10000011, 8), (unique, 0x23700, 8)) |  | (ram, 0x371758, 8), (register, 0x4000, 8), (const, 0x14, 4), (uniqu... | inferred |
| 3 | 0x371a5c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x22, 4) | inferred |
| 4 | 0x371a5c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x371a70, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x371a70, 8) | inferred |
| 5 | 0x371a60 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 6 | 0x371a6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371a3c\n0x371a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x371a3c | 0x371a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x371a3c\n0x371a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x371a3c | 0x371a6f | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x371758, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageFindFileType["RwImageFindFileType"]
    RwImageFindFileType_caller["RwImageFindFileType"]
    RwImageFindFileType_caller --> RwImageFindFileType
    ImagePathForAllFullNames_callee["ImagePathForAllFullNames"]
    RwImageFindFileType -->|"call"| ImagePathForAllFullNames_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageFindFileType` | `—` | `0x3204d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImagePathForAllFullNames` | `—` | `0x371758` | `0x371a5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941318` | — | — | DATA | No | Yes |
| `0x3204dc` | RwImageFindFileType | — | COMPUTED_CALL | Yes | Yes |
| `0x868b78` | — | — | INDIRECTION | No | Yes |
| `0x88f830` | — | — | DATA | No | Yes |
