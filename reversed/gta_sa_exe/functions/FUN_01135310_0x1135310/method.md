# Function: `FUN_01135310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135310` |
| **Signature** | `undefined FUN_01135310(void)` |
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
    BB0["Block 0\n0x1135310\n0x1135329"]
    BB1["Block 1\n0x1135380\n0x1135380"]
    BB2["Block 2\n0x113532b\n0x113534b"]
    BB3["Block 3\n0x1135351\n0x113537e"]
    BB4["Block 4\n0x113534d\n0x113534f"]
    BB5["Block 5\n0x1135382\n0x1135385"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135310 | 0x1135329 | 0 | 2 |
| 1 | 0x1135380 | 0x1135380 | 1 | 1 |
| 2 | 0x113532b | 0x113534b | 1 | 2 |
| 3 | 0x1135351 | 0x113537e | 1 | 1 |
| 4 | 0x113534d | 0x113534f | 1 | 1 |
| 5 | 0x1135382 | 0x1135385 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x1557786, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135310["FUN_01135310"]
    FUN_0114cdc0_caller["FUN_0114cdc0"]
    FUN_0114cdc0_caller --> FUN_01135310
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_01135310
    FUN_011353c0_caller["FUN_011353c0"]
    FUN_011353c0_caller --> FUN_01135310
    FUN_01135460_caller["FUN_01135460"]
    FUN_01135460_caller --> FUN_01135310
    None_callee[""]
    FUN_01135310 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135310 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135310 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cdc0` | `—` | `0x114cdc0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_011353c0` | `—` | `0x11353c0` |
| `FUN_01135460` | `—` | `0x1135460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x113533e` | Yes | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0x1135369` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1135373` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11354cf` | FUN_01135460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10883c2` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113542f` | FUN_011353c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ce81` | FUN_0114cdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
