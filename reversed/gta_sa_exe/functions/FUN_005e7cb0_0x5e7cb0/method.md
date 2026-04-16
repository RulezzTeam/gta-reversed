# Function: `FUN_005e7cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7cb0` |
| **Signature** | `undefined FUN_005e7cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7cb0\n0x5e7cba"]
    BB1["Block 1\n0x5e7cc7\n0x5e7ccb"]
    BB2["Block 2\n0x5e7cbd\n0x5e7cbd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7cb0 | 0x5e7cba | 0 | 2 |
| 1 | 0x5e7cc7 | 0x5e7ccb | 1 | 0 |
| 2 | 0x5e7cbd | 0x5e7cbd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401697, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e7cb0["FUN_005e7cb0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_005e7cb0
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_005e7cb0
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_005e7cb0
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_005e7cb0
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_005e7cb0
    FUN_005e7e60_caller["FUN_005e7e60"]
    FUN_005e7e60_caller --> FUN_005e7cb0
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_005e7cb0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_005e7cb0
    FUN_00401697_callee["FUN_00401697"]
    FUN_005e7cb0 -->|"call"| FUN_00401697_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_005e7e60` | `—` | `0x5e7e60` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401697` | `—` | `0x401697` | `0x5e7cbd` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fb17` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a77` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665a64` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673844` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3d67` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c523` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e93` | FUN_005e7e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c34e` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a84d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
