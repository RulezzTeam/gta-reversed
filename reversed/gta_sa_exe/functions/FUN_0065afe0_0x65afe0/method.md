# Function: `FUN_0065afe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65afe0` |
| **Signature** | `undefined FUN_0065afe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65afe0\n0x65aff3"]
    BB1["Block 1\n0x65b024\n0x65b037"]
    BB2["Block 2\n0x65aff5\n0x65affa"]
    BB3["Block 3\n0x65b03a\n0x65b03e"]
    BB4["Block 4\n0x65affc\n0x65b021"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65afe0 | 0x65aff3 | 0 | 2 |
| 1 | 0x65b024 | 0x65b037 | 1 | 0 |
| 2 | 0x65aff5 | 0x65affa | 1 | 2 |
| 3 | 0x65b03a | 0x65b03e | 1 | 0 |
| 4 | 0x65affc | 0x65b021 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x65a110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65a110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065afe0["FUN_0065afe0"]
    None_callee[""]
    FUN_0065afe0 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_0065afe0 -->|"call"| FUN_005effe0_callee
    FUN_0065a110_callee["FUN_0065a110"]
    FUN_0065afe0 -->|"call"| FUN_0065a110_callee
    FUN_0065a110_callee["FUN_0065a110"]
    FUN_0065afe0 -->|"call"| FUN_0065a110_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65afeb` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x65b00d` | No | No |  |
| `FUN_0065a110` | `—` | `0x65a110` | `0x65b01a` | No | No |  |
| `FUN_0065a110` | `—` | `0x65a110` | `0x65b030` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f564` | — | — | DATA | No | Yes |
