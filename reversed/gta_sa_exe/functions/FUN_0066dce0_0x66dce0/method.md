# Function: `FUN_0066dce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66dce0` |
| **Signature** | `undefined FUN_0066dce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x66dce0\n0x66dced"]
    BB1["Block 1\n0x66dcef\n0x66dcf4"]
    BB2["Block 2\n0x66dcf6\n0x66dcfe"]
    BB3["Block 3\n0x66dd02\n0x66dd17"]
    BB4["Block 4\n0x66dd19\n0x66dd26"]
    BB5["Block 5\n0x66dd28\n0x66dd36"]
    BB6["Block 6\n0x66dd38\n0x66dd3b"]
    BB7["Block 7\n0x66dd41\n0x66dd4b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66dce0 | 0x66dced | 0 | 2 |
| 1 | 0x66dcef | 0x66dcf4 | 1 | 2 |
| 2 | 0x66dcf6 | 0x66dcfe | 1 | 1 |
| 3 | 0x66dd02 | 0x66dd17 | 2 | 2 |
| 4 | 0x66dd19 | 0x66dd26 | 1 | 2 |
| 5 | 0x66dd28 | 0x66dd36 | 1 | 2 |
| 6 | 0x66dd38 | 0x66dd3b | 1 | 1 |
| 7 | 0x66dd41 | 0x66dd4b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x668570, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066dce0["FUN_0066dce0"]
    None_callee[""]
    FUN_0066dce0 --->|"indirect"| None_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_0066dce0 -->|"call"| FUN_00616920_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_0066dce0 -->|"call"| FUN_004241c0_callee
    FUN_00668570_callee["FUN_00668570"]
    FUN_0066dce0 -->|"call"| FUN_00668570_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66dd1e` | Yes | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x66dd2c` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x66dd3b` | No | No |  |
| `FUN_00668570` | `—` | `0x668570` | `0x66dd44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fdfc` | — | — | DATA | No | Yes |
