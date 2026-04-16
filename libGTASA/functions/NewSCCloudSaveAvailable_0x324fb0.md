# Function: `NewSCCloudSaveAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324fb0` |
| **Signature** | `bool NewSCCloudSaveAvailable(int SlotNum)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324fb0` .. `0x324fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324fb0
 * Signature: bool NewSCCloudSaveAvailable(int SlotNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NewSCCloudSaveAvailable @ 0x441f3c | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 */

bool NewSCCloudSaveAvailable(int SlotNum)

{
  bool bVar1;
  
  bVar1 = NewSCCloudSaveAvailable(SlotNum);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324fbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x441f3c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324fbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324fbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324fb0 | — |
| stmt_0 | StmtNode | call | 0x324fbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x441f3c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324fbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324fbc | (register, 0x4000, 1) = (ram, 0x441f3c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x441f3c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324fbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324fbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fb0\n0x324fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324fb0 | 0x324fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324fb0\n0x324fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324fb0 | 0x324fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441f3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NewSCCloudSaveAvailable["NewSCCloudSaveAvailable"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> NewSCCloudSaveAvailable
    NewSCCloudSaveAvailable_callee["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable -->|"call"| NewSCCloudSaveAvailable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NewSCCloudSaveAvailable` | `—` | `0x441f3c` | `0x324fbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614f08` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | NewSCCloudSaveAvailable | — | DATA | Yes | Yes |
