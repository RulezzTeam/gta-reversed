# Function: `SetMixerFPUMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee048` |
| **Signature** | `void SetMixerFPUMode(FPUCtl * ctl)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3ee048` .. `0x3ee073` |

## Function Metadata

**Comment:**

helpers.c:193
DWARF DIE: 203236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee048
 * Signature: void SetMixerFPUMode(FPUCtl * ctl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fegetround @ 0x32dd90 | <EXTERNAL>
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * TYPE: FPUCtl * | FPUCtl
 * TYPE: int | int
 */

/* helpers.c:193
   DWARF DIE: 203236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetMixerFPUMode(FPUCtl *ctl)

{
  int iVar1;
  
  iVar1 = fegetround();
  ctl->state = iVar1;
  fesetround(3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee058` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dd90, 8)` | Direct function call |
| 1 | `0x3ee060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2 | `0x3ee060` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ee070` | **CALL** | `` | `(ram, 0x31e5f0, 8), (const, 0x3, 4)` | Direct function call |
| 4 | `0x3ee070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ctl | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 18 | 21 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ctl | FPUCtl * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee048 | — |
| stmt_0 | StmtNode | call | 0x3ee058 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32dd90, 8) | — | — |
| stmt_2 | StmtNode | store | 0x3ee060 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ee060 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3ee070 | 3 |
| expr_7 | ExprNode | None (ram, 0x31e5f0, 8), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | return | 0x3ee070 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee058 | (register, 0x4000, 4) = (ram, 0x32dd90, 8)() | (register, 0x4000, 4) | (ram, 0x32dd90, 8) | inferred |
| 1 | 0x3ee060 | *((unique, 0x10000012, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x4000, 4) | exact |
| 2 | 0x3ee060 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ee070 | (ram, 0x31e5f0, 8)((const, 0x3, 4)) |  | (ram, 0x31e5f0, 8), (const, 0x3, 4) | inferred |
| 4 | 0x3ee070 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee048\n0x3ee070"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee048 | 0x3ee070 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee048\n0x3ee073"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee048 | 0x3ee073 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ctl | FPUCtl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd90, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| call_arg | callee: (ram, 0x31e5f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMixerFPUMode["SetMixerFPUMode"]
    fegetround_callee["fegetround"]
    SetMixerFPUMode -->|"call"| fegetround_callee
    fesetround_callee["fesetround"]
    SetMixerFPUMode -->|"call"| fesetround_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fegetround` | `<EXTERNAL>` | `0x32dd90` | `0x3ee058` | No | Yes | fegetround |
| `fesetround` | `<EXTERNAL>` | `0x31e5f0` | `0x3ee070` | No | Yes | fesetround |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1e8` | — | — | INDIRECTION | No | Yes |
| `0x89d358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetMixerFPUMode | — | WRITE | Yes | Yes |
