# Function: `FUN_005902b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5902b0` |
| **Signature** | `undefined FUN_005902b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5902b0\n0x5902b8"]
    BB1["Block 1\n0x5902ba\n0x5902c0"]
    BB2["Block 2\n0x5902c2\n0x5902cb"]
    BB3["Block 3\n0x5902ce\n0x5902e7"]
    BB4["Block 4\n0x5902e9\n0x5902e9"]
    BB5["Block 5\n0x5902ef\n0x5902fc"]
    BB6["Block 6\n0x590302\n0x590303"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5902b0 | 0x5902b8 | 0 | 2 |
| 1 | 0x5902ba | 0x5902c0 | 1 | 2 |
| 2 | 0x5902c2 | 0x5902cb | 1 | 1 |
| 3 | 0x5902ce | 0x5902e7 | 2 | 2 |
| 4 | 0x5902e9 | 0x5902e9 | 1 | 1 |
| 5 | 0x5902ef | 0x5902fc | 2 | 1 |
| 6 | 0x590302 | 0x590303 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5900b0, 8) |
| call_arg | callee: (ram, 0x619410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005902b0["FUN_005902b0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_005902b0
    FUN_005900b0_callee["FUN_005900b0"]
    FUN_005902b0 -->|"call"| FUN_005900b0_callee
    thunk_FUN_00745270_callee["thunk_FUN_00745270"]
    FUN_005902b0 -->|"call"| thunk_FUN_00745270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005900b0` | `—` | `0x5900b0` | `0x5902c6` | No | No |  |
| `thunk_FUN_00745270` | `—` | `0x619410` | `0x5902d8` | No | Yes | FUN_00745270 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748c23` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
