# Function: `OS_PointerGetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328d40` |
| **Signature** | `OSPointingDevice OS_PointerGetType(int deviceIndex)` |
| **Return Type** | `OSPointingDevice` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328d40` .. `0x328d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328d40
 * Signature: OSPointingDevice OS_PointerGetType(int deviceIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_PointerGetType @ 0x420850 | (global)
 * TYPE: OSPointingDevice | OSPointingDevice
 * TYPE: int | int
 */

OSPointingDevice OS_PointerGetType(int deviceIndex)

{
  OSPointingDevice OVar1;
  
  OVar1 = OS_PointerGetType(deviceIndex);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x420850, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x328d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328d4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| deviceIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSPointingDevice | (register, 0x4000, 4) |
| deviceIndex | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328d40 | — |
| stmt_0 | StmtNode | call | 0x328d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x420850, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x328d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328d4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328d4c | (register, 0x4000, 4) = (ram, 0x420850, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x420850, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x328d4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328d4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d40\n0x328d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328d40 | 0x328d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328d40\n0x328d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328d40 | 0x328d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_PointerGetType["OS_PointerGetType"]
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> OS_PointerGetType
    Update_caller["Update"]
    Update_caller --> OS_PointerGetType
    OS_PointerGetType_callee["OS_PointerGetType"]
    OS_PointerGetType -->|"call"| OS_PointerGetType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `Update` | `MobileMenu` | `0x456a7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_PointerGetType` | `—` | `0x420850` | `0x328d4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446c74` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c98` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446cb8` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446cdc` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456cb0` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | OS_PointerGetType | — | DATA | Yes | Yes |
