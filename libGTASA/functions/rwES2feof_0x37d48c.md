# Function: `_rwES2feof`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d48c` |
| **Signature** | `int _rwES2feof(void * fptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37d48c` .. `0x37d49f` |

## Function Metadata

**Comment:**

es2bafsys.inl:121
DWARF DIE: 126813
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d48c
 * Signature: int _rwES2feof(void * fptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* es2bafsys.inl:121
   DWARF DIE: 126813
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int _rwES2feof(void *fptr)

{
  return (int)(lastError == OSFE_EndOfFile);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x99a834, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x37d49c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x37d49c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x37d49c` | **COPY** | `(ram, 0x99a834, 4)` | `(ram, 0x99a834, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fptr | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fptr | void * | 1 |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d48c | — |
| stmt_0 | StmtNode | assignment | 0x37d494 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x99a834, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | return | 0x37d49c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d49c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d49c | 3 |
| expr_7 | ExprNode | (ram, 0x99a834, 4) (ram, 0x99a834, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d494 | (register, 0x108, 1) = int_equal((ram, 0x99a834, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x99a834, 4), (const, 0x2, 4) | inferred |
| 1 | 0x37d49c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x37d49c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 3 | 0x37d49c | (ram, 0x99a834, 4) = copy((ram, 0x99a834, 4)) | (ram, 0x99a834, 4) | (ram, 0x99a834, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d48c\n0x37d49c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d48c | 0x37d49c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d48c\n0x37d49f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d48c | 0x37d49f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bbe8` | — | — | DATA | No | Yes |
| `0x8692f0` | — | — | INDIRECTION | No | Yes |
| `0x8915c0` | — | — | DATA | No | Yes |
| `0x37d594` | _rwFileSystemOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99a000` | — | _rwES2feof | — | DATA | Yes | Yes |
