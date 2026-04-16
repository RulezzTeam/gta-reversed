# Function: `GetVideoCardName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ab6c` |
| **Signature** | `char * GetVideoCardName(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x80ab6c` .. `0x80ab8f` |

## Function Metadata

**Comment:**

osw.cpp:704
DWARF DIE: 1350ebc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ab6c
 * Signature: char * GetVideoCardName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:704
   DWARF DIE: 1350ebc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * GetVideoCardName(void)

{
  return (char *)(GsubSysInfo + GcurSel);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ab80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xe3d670, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x80ab88` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe3d720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x80ab88` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x80ab8c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000010, 8)` | Return from current function |
| 4 | `0x80ab8c` | **COPY** | `(ram, 0xe3d670, 4)` | `(ram, 0xe3d670, 4)` | Direct copy/assignment of a value |
| 5 | `0x80ab8c` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ab6c | — |
| stmt_0 | StmtNode | assignment | 0x80ab80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xe3d670, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80ab88 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe3d720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x80ab88 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_6 | StmtNode | return | 0x80ab8c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x80ab8c | 4 |
| expr_9 | ExprNode | (ram, 0xe3d670, 4) (ram, 0xe3d670, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x80ab8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ab80 | (register, 0x4040, 8) = int_sext((ram, 0xe3d670, 4)) | (register, 0x4040, 8) | (ram, 0xe3d670, 4) | inferred |
| 1 | 0x80ab88 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe3d720, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe3d720, 8) | inferred |
| 2 | 0x80ab88 | (register, 0x4000, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 3 | 0x80ab8c | return (unique, 0x10000010, 8) |  | (const, 0x0, 8), (unique, 0x10000010, 8) | inferred |
| 4 | 0x80ab8c | (ram, 0xe3d670, 4) = copy((ram, 0xe3d670, 4)) | (ram, 0xe3d670, 4) | (ram, 0xe3d670, 4) | inferred |
| 5 | 0x80ab8c | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab6c\n0x80ab8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ab6c | 0x80ab8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ab6c\n0x80ab8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ab6c | 0x80ab8f | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000010 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887d98` | — | — | INDIRECTION | No | Yes |
| `0x910c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | GetVideoCardName | — | DATA | Yes | Yes |
