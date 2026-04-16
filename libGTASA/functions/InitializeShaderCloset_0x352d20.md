# Function: `InitializeShaderCloset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352d20` |
| **Signature** | `void InitializeShaderCloset(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x352d20` .. `0x352d5f` |

## Function Metadata

**Comment:**

ImplShader.cpp:31
DWARF DIE: 60ab9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352d20
 * Signature: void InitializeShaderCloset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitShaderCache @ 0x32be80 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplShader.cpp:31
   DWARF DIE: 60ab9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitializeShaderCloset(void)

{
  memset(EmuShader::ShaderCloset,0,0x800);
  curAssignedShader = (EmuShader *)0x0;
  ShaderClosetInitialized = true;
  InitShaderCache();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352d38` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x352d38` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x352d38` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x352d38` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x352d50` | **COPY** | `(ram, 0x991988, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x352d54` | **COPY** | `(ram, 0x991990, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x352d5c` | **CALL** | `` | `(ram, 0x32be80, 8)` | Direct function call |
| 7 | `0x352d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x352d5c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x352d5c` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 10 | `0x352d5c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x352d5c` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352d20 | — |
| stmt_0 | StmtNode | call | 0x352d38 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x352d38 | 1 |
| expr_3 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xe, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x352d38 | 2 |
| expr_5 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x352d38 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x352d50 | 4 |
| expr_9 | ExprNode | (ram, 0x991988, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x352d54 | 5 |
| expr_11 | ExprNode | (ram, 0x991990, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x352d5c | 6 |
| expr_13 | ExprNode | None (ram, 0x32be80, 8) | — | — |
| stmt_14 | StmtNode | return | 0x352d5c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x352d5c | 8 |
| expr_17 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x352d5c | 9 |
| expr_19 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x352d5c | 10 |
| expr_21 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x352d5c | 11 |
| expr_23 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352d38 | (ram, 0x31fff0, 8)((unique, 0x10000012, 8), (const, 0x0, 4), (const, 0x800, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000012, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x352d38 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xe, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xe, 4) | inferred |
| 2 | 0x352d38 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xe, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xe, 4) | inferred |
| 3 | 0x352d38 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 4 | 0x352d50 | (ram, 0x991988, 8) = copy((const, 0x0, 8)) | (ram, 0x991988, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x352d54 | (ram, 0x991990, 1) = copy((const, 0x1, 1)) | (ram, 0x991990, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x352d5c | (ram, 0x32be80, 8)() |  | (ram, 0x32be80, 8) | inferred |
| 7 | 0x352d5c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x352d5c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x23, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x23, 4) | inferred |
| 9 | 0x352d5c | (ram, 0x991988, 8) = copy((ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8) | inferred |
| 10 | 0x352d5c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x23, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x23, 4) | inferred |
| 11 | 0x352d5c | (ram, 0x991990, 1) = copy((ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352d20\n0x352d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352d20 | 0x352d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352d20\n0x352d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352d20 | 0x352d5f | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32be80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitializeShaderCloset["InitializeShaderCloset"]
    memset_callee["memset"]
    InitializeShaderCloset -->|"call"| memset_callee
    InitShaderCache_callee["InitShaderCache"]
    InitializeShaderCloset -->|"call"| InitShaderCache_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x352d38` | No | Yes | memset |
| `InitShaderCache` | `—` | `0x32be80` | `0x352d5c` | No | Yes | InitShaderCache |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867918` | — | — | INDIRECTION | No | Yes |
| `0x88b000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | InitializeShaderCloset | — | WRITE | Yes | Yes |
