# Function: `FUN_005db650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db650` |
| **Signature** | `undefined FUN_005db650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5db650\n0x5db661"]
    BB1["Block 1\n0x5db663\n0x5db66a"]
    BB2["Block 2\n0x5db670\n0x5db67a"]
    BB3["Block 3\n0x5db680\n0x5db698"]
    BB4["Block 4\n0x5db69a\n0x5db6ab"]
    BB5["Block 5\n0x5db6b9\n0x5db6c7"]
    BB6["Block 6\n0x5db6ad\n0x5db6b0"]
    BB7["Block 7\n0x5db6b2\n0x5db6b8"]
    BB8["Block 8\n0x5db66c\n0x5db66f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db650 | 0x5db661 | 0 | 2 |
| 1 | 0x5db663 | 0x5db66a | 1 | 2 |
| 2 | 0x5db670 | 0x5db67a | 1 | 2 |
| 3 | 0x5db680 | 0x5db698 | 2 | 2 |
| 4 | 0x5db69a | 0x5db6ab | 1 | 2 |
| 5 | 0x5db6b9 | 0x5db6c7 | 2 | 0 |
| 6 | 0x5db6ad | 0x5db6b0 | 1 | 2 |
| 7 | 0x5db6b2 | 0x5db6b8 | 2 | 0 |
| 8 | 0x5db66c | 0x5db66f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x55e9d0, 8) |
| call_arg | callee: (ram, 0x55e9f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005db650["FUN_005db650"]
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_005db650
    FUN_0055e9d0_callee["FUN_0055e9d0"]
    FUN_005db650 -->|"call"| FUN_0055e9d0_callee
    FUN_0055e9f0_callee["FUN_0055e9f0"]
    FUN_005db650 -->|"call"| FUN_0055e9f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00538440` | `—` | `0x538440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e9d0` | `—` | `0x55e9d0` | `0x5db691` | No | No |  |
| `FUN_0055e9f0` | `—` | `0x55e9f0` | `0x5db6a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x538633` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
