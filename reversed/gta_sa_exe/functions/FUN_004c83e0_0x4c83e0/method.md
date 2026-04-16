# Function: `FUN_004c83e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c83e0` |
| **Signature** | `undefined FUN_004c83e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c83e0\n0x4c83e9"]
    BB1["Block 1\n0x4c83eb\n0x4c83fc"]
    BB2["Block 2\n0x4c83fe\n0x4c840d"]
    BB3["Block 3\n0x4c8410\n0x4c8422"]
    BB4["Block 4\n0x4c8423\n0x4c8426"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c83e0 | 0x4c83e9 | 0 | 2 |
| 1 | 0x4c83eb | 0x4c83fc | 1 | 2 |
| 2 | 0x4c83fe | 0x4c840d | 1 | 1 |
| 3 | 0x4c8410 | 0x4c8422 | 2 | 1 |
| 4 | 0x4c8423 | 0x4c8426 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c83e0["FUN_004c83e0"]
    FUN_00732370_callee["FUN_00732370"]
    FUN_004c83e0 -->|"call"| FUN_00732370_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c83e0 -->|"call"| FUN_0074c790_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c83e0 -->|"call"| FUN_0074c790_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x4c83ed` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c8408` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c841a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c843a` | FUN_004c8430 | — | DATA | No | Yes |
