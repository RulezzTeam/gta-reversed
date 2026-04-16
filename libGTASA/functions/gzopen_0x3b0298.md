# Function: `gzopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b0298` |
| **Signature** | `gzFile gzopen(char * path, char * mode)` |
| **Return Type** | `typedef gzFile voidp` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3b0298` .. `0x3b029f` |

## Function Metadata

**Comment:**

gzio.c:183
DWARF DIE: 196282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b0298
 * Signature: gzFile gzopen(char * path, char * mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gz_open @ 0x3b02a0 | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: char * | char
 */

/* gzio.c:183
   DWARF DIE: 196282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

gzFile gzopen(char *path,char *mode)

{
  gzFile pvVar1;
  
  pvVar1 = gz_open(path,mode,-1);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b029c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b02a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1 | `0x3b029c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 1 | 2 | 1 |
| path | (register, 0x4000, 8) | ? | — | 1 | 1 | 0 |
| mode | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |
| mode | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef gzFile voidp | (register, 0x4000, 8) |
| path | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b0298 | — |
| stmt_0 | StmtNode | call | 0x3b029c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b02a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3b029c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b029c | (register, 0x4000, 8) = (ram, 0x3b02a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x3b02a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3b029c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0298\n0x3b029c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b0298 | 0x3b029c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0298\n0x3b029f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b0298 | 0x3b029f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |
| parameter | mode | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b02a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzopen["gzopen"]
    gzopen_caller["gzopen"]
    gzopen_caller --> gzopen
    gz_open_callee["gz_open"]
    gzopen -->|"call"| gz_open_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `gzopen` | `—` | `0x32aec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gz_open` | `—` | `0x3b02a0` | `0x3b029c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946810` | — | — | DATA | No | Yes |
| `0x32aecc` | gzopen | — | COMPUTED_CALL | Yes | Yes |
| `0x86a9d8` | — | — | INDIRECTION | No | Yes |
| `0x8971a8` | — | — | DATA | No | Yes |
