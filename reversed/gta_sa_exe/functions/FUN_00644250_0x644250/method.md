# Function: `FUN_00644250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644250` |
| **Signature** | `undefined FUN_00644250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x644250\n0x644264"]
    BB1["Block 1\n0x644266\n0x64426b"]
    BB2["Block 2\n0x64426d\n0x644272"]
    BB3["Block 3\n0x644274\n0x64427d"]
    BB4["Block 4\n0x644281\n0x644297"]
    BB5["Block 5\n0x644299\n0x6442ac"]
    BB6["Block 6\n0x6442c1\n0x6442c6"]
    BB7["Block 7\n0x6442ae\n0x6442be"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644250 | 0x644264 | 0 | 2 |
| 1 | 0x644266 | 0x64426b | 1 | 2 |
| 2 | 0x64426d | 0x644272 | 1 | 2 |
| 3 | 0x644274 | 0x64427d | 1 | 1 |
| 4 | 0x644281 | 0x644297 | 2 | 2 |
| 5 | 0x644299 | 0x6442ac | 1 | 2 |
| 6 | 0x6442c1 | 0x6442c6 | 4 | 0 |
| 7 | 0x6442ae | 0x6442be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x640f30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00644250["FUN_00644250"]
    None_callee[""]
    FUN_00644250 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00644250 --->|"indirect"| None_callee
    FUN_00640f30_callee["FUN_00640f30"]
    FUN_00644250 -->|"call"| FUN_00640f30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64425c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6442a7` | Yes | No |  |
| `FUN_00640f30` | `—` | `0x640f30` | `0x6442b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e824` | — | — | DATA | No | Yes |
