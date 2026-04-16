# Function: `RestoreFPUMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee074` |
| **Signature** | `void RestoreFPUMode(FPUCtl * ctl)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3ee074` .. `0x3ee07b` |

## Function Metadata

**Comment:**

helpers.c:235
DWARF DIE: 203253
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee074
 * Signature: void RestoreFPUMode(FPUCtl * ctl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * TYPE: FPUCtl * | FPUCtl
 */

/* helpers.c:235
   DWARF DIE: 203253
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RestoreFPUMode(FPUCtl *ctl)

{
  fesetround(ctl->state);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x3ee074` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ee078` | **CALL** | `` | `(ram, 0x31e5f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 3 | `0x3ee078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ctl | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ctl | FPUCtl * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee074 | — |
| stmt_0 | StmtNode | load | 0x3ee074 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee074 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3ee078 | 2 |
| expr_5 | ExprNode | None (ram, 0x31e5f0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | return | 0x3ee078 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x3ee074 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ee078 | (ram, 0x31e5f0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31e5f0, 8), (unique, 0x48f00, 4) | inferred |
| 3 | 0x3ee078 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee074\n0x3ee078"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee074 | 0x3ee078 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee074\n0x3ee07b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee074 | 0x3ee07b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ctl | FPUCtl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e5f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RestoreFPUMode["RestoreFPUMode"]
    fesetround_callee["fesetround"]
    RestoreFPUMode -->|"call"| fesetround_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x3ee078` | No | Yes | fesetround |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1f0` | — | — | INDIRECTION | No | Yes |
| `0x89d378` | — | — | DATA | No | Yes |
