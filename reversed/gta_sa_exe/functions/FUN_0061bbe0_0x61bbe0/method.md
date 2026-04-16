# Function: `FUN_0061bbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bbe0` |
| **Signature** | `undefined FUN_0061bbe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x61bbe0\n0x61bbe7"]
    BB1["Block 1\n0x61bbef\n0x61bbf9"]
    BB2["Block 2\n0x61bbfb\n0x61bc00"]
    BB3["Block 3\n0x61bc02\n0x61bc0a"]
    BB4["Block 4\n0x61bc0e\n0x61bc23"]
    BB5["Block 5\n0x61bc25\n0x61bc2e"]
    BB6["Block 6\n0x61bc31\n0x61bc36"]
    BB7["Block 7\n0x61bc38\n0x61bc4a"]
    BB8["Block 8\n0x61bc4c\n0x61bc62"]
    BB9["Block 9\n0x61bc67\n0x61bc6e"]
    BB10["Block 10\n0x61bbe9\n0x61bbec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bbe0 | 0x61bbe7 | 0 | 2 |
| 1 | 0x61bbef | 0x61bbf9 | 1 | 2 |
| 2 | 0x61bbfb | 0x61bc00 | 1 | 2 |
| 3 | 0x61bc02 | 0x61bc0a | 1 | 1 |
| 4 | 0x61bc0e | 0x61bc23 | 2 | 2 |
| 5 | 0x61bc25 | 0x61bc2e | 1 | 1 |
| 6 | 0x61bc31 | 0x61bc36 | 3 | 2 |
| 7 | 0x61bc38 | 0x61bc4a | 1 | 2 |
| 8 | 0x61bc4c | 0x61bc62 | 1 | 1 |
| 9 | 0x61bc67 | 0x61bc6e | 3 | 0 |
| 10 | 0x61bbe9 | 0x61bbec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009b, 4) |
| call_arg | callee: (ram, 0x61ac50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bbe0["FUN_0061bbe0"]
    None_callee[""]
    FUN_0061bbe0 --->|"indirect"| None_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061bbe0 -->|"call"| FUN_004d68b0_callee
    FUN_0061ac50_callee["FUN_0061ac50"]
    FUN_0061bbe0 -->|"call"| FUN_0061ac50_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61bc2e` | Yes | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61bc40` | No | No |  |
| `FUN_0061ac50` | `—` | `0x61ac50` | `0x61bc62` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a180` | — | — | DATA | No | Yes |
| `0x85a2b8` | — | — | DATA | No | Yes |
| `0x86c7a8` | — | — | DATA | No | Yes |
| `0x86d58c` | — | — | DATA | No | Yes |
