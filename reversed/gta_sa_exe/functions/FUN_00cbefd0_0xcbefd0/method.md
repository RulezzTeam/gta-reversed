# Function: `FUN_00cbefd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbefd0` |
| **Signature** | `undefined FUN_00cbefd0(void)` |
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
    BB0["Block 0\n0xcbefd0\n0xcbeff8"]
    BB1["Block 1\n0xcbeffa\n0xcbf008"]
    BB2["Block 2\n0xcbf00a\n0xcbf02d"]
    BB3["Block 3\n0xcbf030\n0xcbf044"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbefd0 | 0xcbeff8 | 0 | 2 |
| 1 | 0xcbeffa | 0xcbf008 | 1 | 2 |
| 2 | 0xcbf00a | 0xcbf02d | 1 | 1 |
| 3 | 0xcbf030 | 0xcbf044 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301818, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xcbf050, 8) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbefd0["FUN_00cbefd0"]
    None_callee[""]
    FUN_00cbefd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbefd0 --->|"indirect"| None_callee
    FUN_00cbf050_callee["FUN_00cbf050"]
    FUN_00cbefd0 -->|"call"| FUN_00cbf050_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cbefd0 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cbefd0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301818, 4)` | `—` | `(ram, 0x1301818, 4)` | `0xcbefe2` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbefeb` | Yes | No |  |
| `FUN_00cbf050` | `—` | `0xcbf050` | `0xcbeffe` | No | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcbf028` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbf034` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe9f0` | FUN_00cbe630 | — | DATA | No | Yes |
