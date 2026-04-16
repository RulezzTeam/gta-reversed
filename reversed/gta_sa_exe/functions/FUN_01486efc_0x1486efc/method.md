# Function: `FUN_01486efc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1486efc` |
| **Signature** | `undefined FUN_01486efc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1486efc\n0x1486f3b"]
    BB1["Block 1\n0x1486f3d\n0x1486f43"]
    BB2["Block 2\n0x1486f45\n0x1486f49"]
    BB3["Block 3\n0x1486f4b\n0x1486f5c"]
    BB4["Block 4\n0x1486f5e\n0x1486f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1486efc | 0x1486f3b | 0 | 2 |
| 1 | 0x1486f3d | 0x1486f43 | 1 | 1 |
| 2 | 0x1486f45 | 0x1486f49 | 2 | 2 |
| 3 | 0x1486f4b | 0x1486f5c | 1 | 1 |
| 4 | 0x1486f5e | 0x1486f64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001100c, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x1486ebc, 8) |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01486efc["FUN_01486efc"]
    FUN_014881ec_caller["FUN_014881ec"]
    FUN_014881ec_caller --> FUN_01486efc
    FUN_014865ac_caller["FUN_014865ac"]
    FUN_014865ac_caller --> FUN_01486efc
    None_callee[""]
    FUN_01486efc --->|"indirect"| None_callee
    Close_callee["Close"]
    FUN_01486efc -->|"call"| Close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014881ec` | `—` | `0x14881ec` |
| `FUN_014865ac` | `—` | `0x14865ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001100c, 4)` | `—` | `(ram, 0x1001100c, 4)` | `0x1486f2e` | Yes | No |  |
| `Close` | `ATL::CRegKey` | `0x1486ebc` | `0x1486f4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1486a9e` | FUN_014865ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488212` | FUN_014881ec | — | UNCONDITIONAL_CALL | Yes | Yes |
