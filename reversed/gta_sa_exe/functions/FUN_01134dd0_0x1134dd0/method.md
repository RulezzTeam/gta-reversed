# Function: `FUN_01134dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134dd0` |
| **Signature** | `undefined FUN_01134dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1134dd0\n0x1134fe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134dd0 | 0x1134fe4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| call_arg | callee: (ram, 0x155792a, 4) |
| call_arg | callee: (ram, 0x155792e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134dd0["FUN_01134dd0"]
    FUN_010237c0_caller["FUN_010237c0"]
    FUN_010237c0_caller --> FUN_01134dd0
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134dd0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010237c0` | `—` | `0x10237c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134ded` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134df4` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134e19` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134e20` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134e45` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134e4c` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134e71` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134e78` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134e9d` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134ea4` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134ec9` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134ed0` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134ef5` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134efc` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134f21` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134f28` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134f4d` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134f54` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134f79` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134f80` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134fa5` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134fac` | Yes | No |  |
| `(ram, 0x155792a, 4)` | `—` | `(ram, 0x155792a, 4)` | `0x1134fd1` | Yes | No |  |
| `(ram, 0x155792e, 4)` | `—` | `(ram, 0x155792e, 4)` | `0x1134fd8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10237f5` | FUN_010237c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
