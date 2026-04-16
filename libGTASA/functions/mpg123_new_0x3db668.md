# Function: `mpg123_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db668` |
| **Signature** | `mpg123_handle * mpg123_new(char * decoder, int * error)` |
| **Return Type** | `mpg123_handle *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3db668` .. `0x3db67f` |

## Function Metadata

**Comment:**

libmpg123.c:99
DWARF DIE: 1f3d1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db668
 * Signature: mpg123_handle * mpg123_new(char * decoder, int * error)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_parnew @ 0x3db680 | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: char * | char
 * TYPE: int * | int
 */

/* libmpg123.c:99
   DWARF DIE: 1f3d1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

mpg123_handle * mpg123_new(char *decoder,int *error)

{
  mpg123_handle *pmVar1;
  
  pmVar1 = mpg123_parnew((mpg123_pars *)0x0,decoder,error);
  return pmVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db67c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3db680, 8), (const, 0x0, 8), (register, 0x4000, 8), (register...` | Direct function call |
| 1 | `0x3db67c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pmVar1 | (register, 0x4000, 8) | ? | — | 5 | 6 | 1 |
| decoder | (register, 0x4000, 8) | ? | — | 5 | 5 | 0 |
| error | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| decoder | char * | 1 |
| error | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pmVar1 | mpg123_handle * | (register, 0x4000, 8) |
| decoder | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db668 | — |
| stmt_0 | StmtNode | call | 0x3db67c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3db680, 8), (const, 0x0, 8), (register, 0x4000,... | — | — |
| stmt_2 | StmtNode | return | 0x3db67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db67c | (register, 0x4000, 8) = (ram, 0x3db680, 8)((const, 0x0, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3db680, 8), (const, 0x0, 8), (register, 0x4000, 8), (regist... | inferred |
| 1 | 0x3db67c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3db668\n0x3db67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db668 | 0x3db67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3db668\n0x3db67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db668 | 0x3db67f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | decoder | char * |
| parameter | error | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3db680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_new["mpg123_new"]
    mpg123_new_caller["mpg123_new"]
    mpg123_new_caller --> mpg123_new
    mpg123_parnew_callee["mpg123_parnew"]
    mpg123_new -->|"call"| mpg123_parnew_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_new` | `—` | `0x31adf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_parnew` | `—` | `0x3db680` | `0x3db67c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7a8` | — | — | DATA | No | Yes |
| `0x31adfc` | mpg123_new | — | COMPUTED_CALL | Yes | Yes |
| `0x86bb68` | — | — | INDIRECTION | No | Yes |
| `0x89b798` | — | — | DATA | No | Yes |
