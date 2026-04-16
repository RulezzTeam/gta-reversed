# Function: `FUN_00cbfc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfc50` |
| **Signature** | `undefined FUN_00cbfc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcbfc50\n0xcbfc8c"]
    BB1["Block 1\n0xcbfc8e\n0xcbfc9c"]
    BB2["Block 2\n0xcbfc9e\n0xcbfcc1"]
    BB3["Block 3\n0xcbfcc4\n0xcbfcd8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfc50 | 0xcbfc8c | 0 | 2 |
| 1 | 0xcbfc8e | 0xcbfc9c | 1 | 2 |
| 2 | 0xcbfc9e | 0xcbfcc1 | 1 | 1 |
| 3 | 0xcbfcc4 | 0xcbfcd8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 7 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301884, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbf050, 8) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfc50["FUN_00cbfc50"]
    None_callee[""]
    FUN_00cbfc50 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfc50 --->|"indirect"| None_callee
    FUN_00cbf050_callee["FUN_00cbf050"]
    FUN_00cbfc50 -->|"call"| FUN_00cbf050_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cbfc50 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cbfc50 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301884, 4)` | `—` | `(ram, 0x1301884, 4)` | `0xcbfc76` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbfc7f` | Yes | No |  |
| `FUN_00cbf050` | `—` | `0xcbf050` | `0xcbfc92` | No | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcbfcbc` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbfcc8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe686` | FUN_00cbe630 | — | DATA | No | Yes |
