# Function: `FUN_008128c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8128c0` |
| **Signature** | `undefined FUN_008128c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x8128c0\n0x8128d6"]
    BB1["Block 1\n0x8128da\n0x8128ec"]
    BB2["Block 2\n0x812922\n0x81292e"]
    BB3["Block 3\n0x8128ee\n0x8128f7"]
    BB4["Block 4\n0x8128f9\n0x8128f9"]
    BB5["Block 5\n0x8128fb\n0x812921"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8128c0 | 0x8128d6 | 0 | 1 |
| 1 | 0x8128da | 0x8128ec | 2 | 2 |
| 2 | 0x812922 | 0x81292e | 1 | 1 |
| 3 | 0x8128ee | 0x8128f7 | 1 | 2 |
| 4 | 0x8128f9 | 0x8128f9 | 1 | 1 |
| 5 | 0x8128fb | 0x812921 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | uint |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x816280, 8) |
| call_arg | callee: (ram, 0x816280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008128c0["FUN_008128c0"]
    FUN_00816280_callee["FUN_00816280"]
    FUN_008128c0 -->|"call"| FUN_00816280_callee
    FUN_00816280_callee["FUN_00816280"]
    FUN_008128c0 -->|"call"| FUN_00816280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00816280` | `—` | `0x816280` | `0x81290c` | No | No |  |
| `FUN_00816280` | `—` | `0x816280` | `0x812914` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8115c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab74` | — | FUN_008128c0 | — | READ | Yes | Yes |
