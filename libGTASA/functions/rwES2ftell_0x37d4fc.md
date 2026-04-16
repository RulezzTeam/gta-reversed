# Function: `_rwES2ftell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d4fc` |
| **Signature** | `int _rwES2ftell(void * fptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x37d4fc` .. `0x37d4ff` |

## Function Metadata

**Comment:**

es2bafsys.inl:163
DWARF DIE: 12689a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d4fc
 * Signature: int _rwES2ftell(void * fptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x41c850 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 */

/* es2bafsys.inl:163
   DWARF DIE: 12689a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int _rwES2ftell(void *fptr)

{
  int iVar1;
  
  iVar1 = OS_FileGetPosition(fptr);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41c850, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328a2c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fptr | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 12 | 22 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fptr | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328a20 | — |
| stmt_0 | StmtNode | call | 0x328a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41c850, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328a2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328a2c | (register, 0x4000, 4) = (ram, 0x41c850, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x41c850, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328a2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328a2c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328a20\n0x37d4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328a20 | 0x37d4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37d4fc\n0x37d4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d4fc | 0x37d4ff | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41c850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwES2ftell["_rwES2ftell"]
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    _rwES2ftell -->|"call"| OS_FileGetPosition_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x41c850` | `0x328a2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d550` | — | — | DATA | No | Yes |
| `0x869300` | — | — | INDIRECTION | No | Yes |
| `0x8915f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x328a20` | OS_FileGetPosition | _rwES2ftell | — | UNCONDITIONAL_JUMP | No | Yes |
