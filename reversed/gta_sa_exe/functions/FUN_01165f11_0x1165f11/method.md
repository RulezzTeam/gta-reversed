# Function: `FUN_01165f11`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165f11` |
| **Signature** | `undefined FUN_01165f11(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1165f11\n0x1165f4b"]
    BB1["Block 1\n0x1165f4e\n0x1165f53"]
    BB2["Block 2\n0x1165f55\n0x1165f58"]
    BB3["Block 3\n0x1165f5a\n0x1165f5d"]
    BB4["Block 4\n0x1165f5f\n0x1165f62"]
    BB5["Block 5\n0x1165f64\n0x1165f65"]
    BB6["Block 6\n0x1165f67\n0x1165f76"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1165f11 | 0x1165f4b | 0 | 1 |
| 1 | 0x1165f4e | 0x1165f53 | 2 | 2 |
| 2 | 0x1165f55 | 0x1165f58 | 1 | 2 |
| 3 | 0x1165f5a | 0x1165f5d | 1 | 2 |
| 4 | 0x1165f5f | 0x1165f62 | 1 | 2 |
| 5 | 0x1165f64 | 0x1165f65 | 4 | 1 |
| 6 | 0x1165f67 | 0x1165f76 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_3` | param | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000094, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01165f11["FUN_01165f11"]
    FID_conflict___atodbl_caller["FID_conflict:__atodbl"]
    FID_conflict___atodbl_caller --> FUN_01165f11
    FID_conflict___atodbl_caller["FID_conflict:__atodbl"]
    FID_conflict___atodbl_caller --> FUN_01165f11
    None_callee[""]
    FUN_01165f11 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:__atodbl` | `—` | `0x116441e` |
| `FID_conflict:__atodbl` | `—` | `0x116445b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000094, 4)` | `—` | `(unique, 0x10000094, 4)` | `0x1165f76` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116443d` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116447a` | FID_conflict:__atodbl | — | UNCONDITIONAL_CALL | Yes | Yes |
