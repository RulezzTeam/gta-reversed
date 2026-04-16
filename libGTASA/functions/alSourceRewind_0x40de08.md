# Function: `alSourceRewind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40de08` |
| **Signature** | `void alSourceRewind(ALuint source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x40de08` .. `0x40de2f` |

## Function Metadata

**Comment:**

alSource.c:2030
DWARF DIE: 220042
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40de08
 * Signature: void alSourceRewind(ALuint source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourceRewindv @ 0x40de30 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* alSource.c:2030
   DWARF DIE: 220042
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceRewind(ALuint source)

{
  ALuint local_14;
  
  local_14 = source;
  alSourceRewindv(1,&local_14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40de1c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x40de20` | **CALL** | `` | `(ram, 0x40de30, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x40de20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000021, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40de20` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 4 | `0x40de2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x40de08 | — |
| stmt_0 | StmtNode | assignment | 0x40de1c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x40de20 | 1 |
| expr_3 | ExprNode | None (ram, 0x40de30, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x40de20 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000021, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40de20 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | return | 0x40de2c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40de1c | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x40de20 | (ram, 0x40de30, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x40de30, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 2 | 0x40de20 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000021, 4), (const, 0x14, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000021, 4), (const, 0x14, 4) | inferred |
| 3 | 0x40de20 | (unique, 0x10000021, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000021, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x40de2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40de08\n0x40de2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40de08 | 0x40de2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40de08\n0x40de2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40de08 | 0x40de2f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40de30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourceRewind["alSourceRewind"]
    alSourceRewindv_callee["alSourceRewindv"]
    alSourceRewind -->|"call"| alSourceRewindv_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourceRewindv` | `—` | `0x40de30` | `0x40de20` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923128` | — | — | DATA | No | Yes |
| `0x86c890` | — | — | INDIRECTION | No | Yes |
| `0x89f1d8` | — | — | DATA | No | Yes |
