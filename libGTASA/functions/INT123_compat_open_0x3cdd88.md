# Function: `INT123_compat_open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdd88` |
| **Signature** | `int INT123_compat_open(char * filename, int flags)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3cdd88` .. `0x3cdd8f` |

## Function Metadata

**Comment:**

compat.c:61
DWARF DIE: 1eee19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdd88
 * Signature: int INT123_compat_open(char * filename, int flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: open @ 0x31af50 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* compat.c:61
   DWARF DIE: 1eee19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int INT123_compat_open(char *filename,int flags)

{
  int iVar1;
  
                    /* Unresolved local var: int ret@[???] */
  iVar1 = open(filename,flags,0x1b6);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdd8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31af50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1 | `0x3cdd8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3cdd8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filename | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| flags | (register, 0x4008, 4) | ? | — | 1 | 1 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| flags | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdd88 | — |
| stmt_0 | StmtNode | call | 0x3cdd8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31af50, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3cdd8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdd8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdd8c | (register, 0x4000, 4) = (ram, 0x31af50, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1b6, 8)) | (register, 0x4000, 4) | (ram, 0x31af50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3cdd8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3cdd8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd88\n0x3cdd8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdd88 | 0x3cdd8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd88\n0x3cdd8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdd88 | 0x3cdd8f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | flags | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31af50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_compat_open["INT123_compat_open"]
    open_callee["open"]
    INT123_compat_open -->|"call"| open_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `open` | `<EXTERNAL>` | `0x31af50` | `0x3cdd8c` | No | Yes | open |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b878` | — | — | INDIRECTION | No | Yes |
| `0x89ac00` | — | — | DATA | No | Yes |
