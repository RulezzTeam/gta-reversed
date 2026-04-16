# Function: `FUN_01134a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134a70` |
| **Signature** | `undefined FUN_01134a70(void)` |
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
    BB0["Block 0\n0x1134a70\n0x1134a93"]
    BB1["Block 1\n0x1134a99\n0x1134aa9"]
    BB2["Block 2\n0x1134aaf\n0x1134ac3"]
    BB3["Block 3\n0x1134ac5\n0x1134ac7"]
    BB4["Block 4\n0x1134aab\n0x1134aad"]
    BB5["Block 5\n0x1134a95\n0x1134a97"]
    BB6["Block 6\n0x1134acc\n0x1134acf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134a70 | 0x1134a93 | 0 | 2 |
| 1 | 0x1134a99 | 0x1134aa9 | 1 | 2 |
| 2 | 0x1134aaf | 0x1134ac3 | 1 | 2 |
| 3 | 0x1134ac5 | 0x1134ac7 | 1 | 1 |
| 4 | 0x1134aab | 0x1134aad | 1 | 1 |
| 5 | 0x1134a95 | 0x1134a97 | 1 | 1 |
| 6 | 0x1134acc | 0x1134acf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155766a, 4) |
| call_arg | callee: (ram, 0x1557666, 4) |
| call_arg | callee: (ram, 0x1557846, 4) |
| call_arg | callee: (ram, 0x1557666, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01134a70["FUN_01134a70"]
    FUN_01134b50_caller["FUN_01134b50"]
    FUN_01134b50_caller --> FUN_01134a70
    None_callee[""]
    FUN_01134a70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134a70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134a70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134a70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01134b50` | `—` | `0x1134b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155766a, 4)` | `—` | `(ram, 0x155766a, 4)` | `0x1134a76` | Yes | No |  |
| `(ram, 0x1557666, 4)` | `—` | `(ram, 0x1557666, 4)` | `0x1134a83` | Yes | No |  |
| `(ram, 0x1557846, 4)` | `—` | `(ram, 0x1557846, 4)` | `0x1134aa1` | Yes | No |  |
| `(ram, 0x1557666, 4)` | `—` | `(ram, 0x1557666, 4)` | `0x1134ab3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1134b87` | FUN_01134b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134b98` | FUN_01134b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
