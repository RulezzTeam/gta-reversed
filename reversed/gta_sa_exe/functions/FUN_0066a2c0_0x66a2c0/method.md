# Function: `FUN_0066a2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66a2c0` |
| **Signature** | `undefined FUN_0066a2c0(void)` |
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
    BB0["Block 0\n0x66a2c0\n0x66a2d0"]
    BB1["Block 1\n0x66a2e2\n0x66a2ea"]
    BB2["Block 2\n0x66a2ec\n0x66a2f9"]
    BB3["Block 3\n0x66a2fb\n0x66a306"]
    BB4["Block 4\n0x66a30b\n0x66a315"]
    BB5["Block 5\n0x66a2d2\n0x66a2df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66a2c0 | 0x66a2d0 | 0 | 2 |
| 1 | 0x66a2e2 | 0x66a2ea | 1 | 2 |
| 2 | 0x66a2ec | 0x66a2f9 | 1 | 2 |
| 3 | 0x66a2fb | 0x66a306 | 1 | 1 |
| 4 | 0x66a30b | 0x66a315 | 3 | 0 |
| 5 | 0x66a2d2 | 0x66a2df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066a2c0["FUN_0066a2c0"]
    None_callee[""]
    FUN_0066a2c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066a2c0 --->|"indirect"| None_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0066a2c0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0066a2c0 -->|"call"| FUN_00618280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66a2c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66a2db` | Yes | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x66a2f2` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x66a306` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fee4` | — | — | DATA | No | Yes |
