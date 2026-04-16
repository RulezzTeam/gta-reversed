# Function: `FUN_0072da70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72da70` |
| **Signature** | `undefined FUN_0072da70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72da70\n0x72da7e"]
    BB1["Block 1\n0x72da90\n0x72daae"]
    BB2["Block 2\n0x72dabf\n0x72dacd"]
    BB3["Block 3\n0x72dab0\n0x72dab6"]
    BB4["Block 4\n0x72dab8\n0x72dabe"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72da70 | 0x72da7e | 0 | 2 |
| 1 | 0x72da90 | 0x72daae | 2 | 2 |
| 2 | 0x72dabf | 0x72dacd | 1 | 0 |
| 3 | 0x72dab0 | 0x72dab6 | 1 | 2 |
| 4 | 0x72dab8 | 0x72dabe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072da70["FUN_0072da70"]
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_0072da70
    FUN_0072d850_callee["FUN_0072d850"]
    FUN_0072da70 -->|"call"| FUN_0072d850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726df0` | `—` | `0x726df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072d850` | `—` | `0x72d850` | `0x72daa7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726eab` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
