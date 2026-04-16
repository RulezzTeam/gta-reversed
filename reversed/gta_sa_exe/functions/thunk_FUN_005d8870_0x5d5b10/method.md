# Function: `thunk_FUN_005d8870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5b10` |
| **Signature** | `undefined thunk_FUN_005d8870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005d8870` @ `0x5d8870` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5b10\n0x5d887b"]
    BB1["Block 1\n0x5d8880\n0x5d8880"]
    BB2["Block 2\n0x5d8882\n0x5d897f"]
    BB3["Block 3\n0x5d8880\n0x5d8880"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5b10 | 0x5d887b | 0 | 1 |
| 1 | 0x5d8880 | 0x5d8880 | 2 | 2 |
| 2 | 0x5d8882 | 0x5d897f | 1 | 0 |
| 3 | 0x5d8880 | 0x5d8880 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 4 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005d8870["thunk_FUN_005d8870"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> thunk_FUN_005d8870
    FUN_0059c910_callee["FUN_0059c910"]
    thunk_FUN_005d8870 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5d88a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfce` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d8870` | FUN_005d8870 | thunk_FUN_005d8870 | — | UNCONDITIONAL_JUMP | No | Yes |
