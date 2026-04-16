# Function: `gztell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b187c` |
| **Signature** | `long gztell(gzFile file)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x3b187c` .. `0x3b1887` |

## Function Metadata

**Comment:**

gzio.c:768
DWARF DIE: 196a58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b187c
 * Signature: long gztell(gzFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gzseek @ 0x3b1604 | (global)
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: long | long
 */

/* gzio.c:768
   DWARF DIE: 196a58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

long gztell(gzFile file)

{
  long lVar1;
  
  lVar1 = gzseek(file,0,1);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b1604, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1 | `0x3b1884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |
| lVar1 | (register, 0x4000, 8) | ? | — | 2 | 3 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| file | typedef gzFile voidp | (register, 0x4000, 8) |
| lVar1 | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b187c | — |
| stmt_0 | StmtNode | call | 0x3b1884 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3b1604, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_2 | StmtNode | return | 0x3b1884 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1884 | (register, 0x4000, 8) = (ram, 0x3b1604, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3b1604, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 1 | 0x3b1884 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b187c\n0x3b1884"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b187c | 0x3b1884 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b187c\n0x3b1887"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b187c | 0x3b1887 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b1604, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gztell["gztell"]
    gzseek_callee["gzseek"]
    gztell -->|"call"| gzseek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gzseek` | `—` | `0x3b1604` | `0x3b1884` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa50` | — | — | INDIRECTION | No | Yes |
| `0x8973c8` | — | — | DATA | No | Yes |
