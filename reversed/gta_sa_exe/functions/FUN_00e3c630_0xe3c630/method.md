# Function: `FUN_00e3c630`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c630` |
| **Signature** | `undefined FUN_00e3c630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c630\n0xe3c645"]
    BB1["Block 1\n0xe3c64e\n0xe3c65d"]
    BB2["Block 2\n0xe3c647\n0xe3c64c"]
    BB3["Block 3\n0xe3c65f\n0xe3c662"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c630 | 0xe3c645 | 0 | 2 |
| 1 | 0xe3c64e | 0xe3c65d | 1 | 1 |
| 2 | 0xe3c647 | 0xe3c64c | 1 | 1 |
| 3 | 0xe3c65f | 0xe3c662 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0xe3c670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c630["FUN_00e3c630"]
    None_callee[""]
    FUN_00e3c630 --->|"indirect"| None_callee
    FUN_00e3c670_callee["FUN_00e3c670"]
    FUN_00e3c630 -->|"call"| FUN_00e3c670_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c63f` | Yes | No |  |
| `FUN_00e3c670` | `—` | `0xe3c670` | `0xe3c658` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1539c0c` | — | — | DATA | No | Yes |
