# Function: `psTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ec0` |
| **Signature** | `RwUInt32 psTimer(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ec0` .. `0x320ecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ec0
 * Signature: RwUInt32 psTimer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: psTimer @ 0x80a858 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwUInt32 psTimer(void)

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
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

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
    BB0["Block 0\n0x320ec0\n0x320ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ec0 | 0x320ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ec0\n0x320ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ec0 | 0x320ecf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a858, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psTimer["psTimer"]
    psTimer_callee["psTimer"]
    psTimer -->|"call"| psTimer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `psTimer` | `—` | `0x80a858` | `0x320ecc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4830` | RsTimer | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | psTimer | — | DATA | Yes | Yes |
