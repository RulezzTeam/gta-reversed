# Function: `RpAtomicCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329870` |
| **Signature** | `RpAtomic * RpAtomicCreate(void)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329870` .. `0x32987f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329870
 * Signature: RpAtomic * RpAtomicCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicCreate @ 0x3ba3ec | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RpAtomic * RpAtomicCreate(void)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RpAtomicCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32987c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba3ec, 8)` | Direct function call |
| 1 | `0x32987c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329870 | — |
| stmt_0 | StmtNode | call | 0x32987c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba3ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32987c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32987c | (register, 0x4000, 8) = (ram, 0x3ba3ec, 8)() | (register, 0x4000, 8) | (ram, 0x3ba3ec, 8) | inferred |
| 1 | 0x32987c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329870\n0x32987c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329870 | 0x32987c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329870\n0x32987f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329870 | 0x32987f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba3ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicCreate["RpAtomicCreate"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpAtomicCreate
    ClumpAtomicGtaStreamRead_caller["ClumpAtomicGtaStreamRead"]
    ClumpAtomicGtaStreamRead_caller --> RpAtomicCreate
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpAtomicCreate
    RpAtomicCreate_callee["RpAtomicCreate"]
    RpAtomicCreate -->|"call"| RpAtomicCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `ClumpAtomicGtaStreamRead` | `—` | `0x7f4904` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicCreate` | `—` | `0x3ba3ec` | `0x32987c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642ac4` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9a54` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4954` | ClumpAtomicGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RpAtomicCreate | — | DATA | Yes | Yes |
