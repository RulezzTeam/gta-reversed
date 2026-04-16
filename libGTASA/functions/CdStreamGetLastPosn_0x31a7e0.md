# Function: `CdStreamGetLastPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a7e0` |
| **Signature** | `int CdStreamGetLastPosn(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a7e0` .. `0x31a7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a7e0
 * Signature: int CdStreamGetLastPosn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamGetLastPosn @ 0x48ae04 | (global)
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CdStreamGetLastPosn(void)

{
  int iVar1;
  
  iVar1 = CdStreamGetLastPosn();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a7ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x48ae04, 8)` | Direct function call |
| 1 | `0x31a7ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a7e0 | — |
| stmt_0 | StmtNode | call | 0x31a7ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x48ae04, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a7ec | (register, 0x4000, 4) = (ram, 0x48ae04, 8)() | (register, 0x4000, 4) | (ram, 0x48ae04, 8) | inferred |
| 1 | 0x31a7ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a7e0\n0x31a7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a7e0 | 0x31a7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a7e0\n0x31a7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a7e0 | 0x31a7ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48ae04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamGetLastPosn["CdStreamGetLastPosn"]
    RequestModelStream_caller["RequestModelStream"]
    RequestModelStream_caller --> CdStreamGetLastPosn
    CdStreamGetLastPosn_callee["CdStreamGetLastPosn"]
    CdStreamGetLastPosn -->|"call"| CdStreamGetLastPosn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestModelStream` | `CStreaming` | `0x4963d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamGetLastPosn` | `—` | `0x48ae04` | `0x31a7ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4963f4` | CStreaming::RequestModelStream | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CdStreamGetLastPosn | — | DATA | Yes | Yes |
