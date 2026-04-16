# Function: `FindPlayerCentreOfWorld_NoSniperShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b560` |
| **Signature** | `CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)` |
| **Return Type** | `CVector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b560` .. `0x32b56f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b560
 * Signature: CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCentreOfWorld_NoSniperShift @ 0x5f050c | (global)
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

CVector * FindPlayerCentreOfWorld_NoSniperShift(Int32 Player)

{
  CVector *pCVar1;
  
  pCVar1 = FindPlayerCentreOfWorld_NoSniperShift(Player);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5f050c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b56c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Player | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Player | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b560 | — |
| stmt_0 | StmtNode | call | 0x32b56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5f050c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b56c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b56c | (register, 0x4000, 8) = (ram, 0x5f050c, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x5f050c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b56c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b560\n0x32b56c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b560 | 0x32b56c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b560\n0x32b56f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b560 | 0x32b56f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Player | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f050c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPlayerCentreOfWorld_NoSniperShift["FindPlayerCentreOfWorld_NoSniperShift"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FindPlayerCentreOfWorld_NoSniperShift
    FindPlayerCentreOfWorld_NoSniperShift_callee["FindPlayerCentreOfWorld_NoSniperShift"]
    FindPlayerCentreOfWorld_NoSniperShift -->|"call"| FindPlayerCentreOfWorld_NoSniperShift_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CBoat` | `0x78dce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCentreOfWorld_NoSniperShift` | `—` | `0x5f050c` | `0x32b56c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78dec8` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | FindPlayerCentreOfWorld_NoSniperShift | — | DATA | Yes | Yes |
