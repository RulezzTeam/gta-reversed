# Function: `FUN_006422c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6422c0` |
| **Signature** | `undefined FUN_006422c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6422c0\n0x6422d4"]
    BB1["Block 1\n0x6422d6\n0x6422db"]
    BB2["Block 2\n0x64232c\n0x642331"]
    BB3["Block 3\n0x6422dd\n0x6422fa"]
    BB4["Block 4\n0x6422fc\n0x642306"]
    BB5["Block 5\n0x64230e\n0x64231f"]
    BB6["Block 6\n0x642324\n0x642329"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6422c0 | 0x6422d4 | 0 | 2 |
| 1 | 0x6422d6 | 0x6422db | 1 | 2 |
| 2 | 0x64232c | 0x642331 | 1 | 0 |
| 3 | 0x6422dd | 0x6422fa | 2 | 2 |
| 4 | 0x6422fc | 0x642306 | 1 | 2 |
| 5 | 0x64230e | 0x64231f | 2 | 1 |
| 6 | 0x642324 | 0x642329 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x63bec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x673d00, 8) |
| call_arg | callee: (ram, 0x681af0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006422c0["FUN_006422c0"]
    None_callee[""]
    FUN_006422c0 --->|"indirect"| None_callee
    FUN_0063bec0_callee["FUN_0063bec0"]
    FUN_006422c0 -->|"call"| FUN_0063bec0_callee
    None_callee[""]
    FUN_006422c0 --->|"indirect"| None_callee
    FUN_00673d00_callee["FUN_00673d00"]
    FUN_006422c0 -->|"call"| FUN_00673d00_callee
    FUN_00681af0_callee["FUN_00681af0"]
    FUN_006422c0 -->|"call"| FUN_00681af0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6422cc` | Yes | No |  |
| `FUN_0063bec0` | `—` | `0x63bec0` | `0x6422e4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6422fe` | Yes | No |  |
| `FUN_00673d00` | `—` | `0x673d00` | `0x64230f` | No | No |  |
| `FUN_00681af0` | `—` | `0x681af0` | `0x64231f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e8a0` | — | — | DATA | No | Yes |
