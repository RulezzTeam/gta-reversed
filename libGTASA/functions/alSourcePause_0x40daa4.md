# Function: `alSourcePause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40daa4` |
| **Signature** | `void alSourcePause(ALuint source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x40daa4` .. `0x40dacb` |

## Function Metadata

**Comment:**

alSource.c:1958
DWARF DIE: 21fd3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40daa4
 * Signature: void alSourcePause(ALuint source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcePausev @ 0x40dacc | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* alSource.c:1958
   DWARF DIE: 21fd3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcePause(ALuint source)

{
  ALuint local_14;
  
  local_14 = source;
  alSourcePausev(1,&local_14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40dab8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x40dabc` | **CALL** | `` | `(ram, 0x40dacc, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x40dabc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000021, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40dabc` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 4 | `0x40dac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x10000021, 4) | ? | — | 52 | 56 | 4 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 52 | 52 | 0 |
| source | (register, 0x4000, 4) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40daa4 | — |
| stmt_0 | StmtNode | assignment | 0x40dab8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x40dabc | 1 |
| expr_3 | ExprNode | None (ram, 0x40dacc, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x40dabc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000021, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40dabc | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x40dac8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40dab8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x40dabc | (ram, 0x40dacc, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x40dacc, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 2 | 0x40dabc | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000021, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000021, 4), (const, 0x14, 4) | inferred |
| 3 | 0x40dabc | (unique, 0x10000021, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000021, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x40dac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40daa4\n0x40dac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40daa4 | 0x40dac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40daa4\n0x40dacb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40daa4 | 0x40dacb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40dacc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourcePause["alSourcePause"]
    alSourcePause_caller["alSourcePause"]
    alSourcePause_caller --> alSourcePause
    alSourcePausev_callee["alSourcePausev"]
    alSourcePause -->|"call"| alSourcePausev_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcePause` | `—` | `0x330c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcePausev` | `—` | `0x40dacc` | `0x40dabc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496e8` | — | — | DATA | No | Yes |
| `0x330c7c` | alSourcePause | — | COMPUTED_CALL | Yes | Yes |
| `0x923138` | — | — | DATA | No | Yes |
| `0x86c870` | — | — | INDIRECTION | No | Yes |
| `0x89f148` | — | — | DATA | No | Yes |
