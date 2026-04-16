# Function: `RsTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4830` |
| **Signature** | `RwUInt32 RsTimer(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x6d4830` .. `0x6d4833` |

## Function Metadata

**Comment:**

skeleton.cpp:197
DWARF DIE: e67138
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4830
 * Signature: RwUInt32 RsTimer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psTimer @ 0x80a858 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* skeleton.cpp:197
   DWARF DIE: e67138
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 RsTimer(void)

{
  RwUInt32 RVar1;
  
  RVar1 = psTimer();
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x80a858, 8)` | Direct function call |
| 1 | `0x320ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320ec0 | — |
| stmt_0 | StmtNode | call | 0x320ecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x80a858, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320ecc | (register, 0x4000, 4) = (ram, 0x80a858, 8)() | (register, 0x4000, 4) | (ram, 0x80a858, 8) | inferred |
| 1 | 0x320ecc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ec0\n0x6d4830"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ec0 | 0x6d4830 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4830\n0x6d4833"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4830 | 0x6d4833 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a858, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RsTimer["RsTimer"]
    RsTimer_caller["RsTimer"]
    RsTimer_caller --> RsTimer
    psTimer_callee["psTimer"]
    RsTimer -->|"call"| psTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsTimer` | `—` | `0x328390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psTimer` | `—` | `0x80a858` | `0x320ecc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945278` | — | — | DATA | No | Yes |
| `0x32839c` | RsTimer | — | COMPUTED_CALL | Yes | Yes |
| `0x87e828` | — | — | INDIRECTION | No | Yes |
| `0x8e9950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x320ec0` | psTimer | RsTimer | — | UNCONDITIONAL_JUMP | No | Yes |
