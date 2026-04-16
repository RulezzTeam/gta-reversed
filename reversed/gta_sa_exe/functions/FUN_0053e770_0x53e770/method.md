# Function: `FUN_0053e770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e770` |
| **Signature** | `undefined FUN_0053e770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53e770\n0x53e797"]
    BB1["Block 1\n0x53e799\n0x53e799"]
    BB2["Block 2\n0x53e7a0\n0x53e7b1"]
    BB3["Block 3\n0x53e7b7\n0x53e818"]
    BB4["Block 4\n0x53e81a\n0x53e826"]
    BB5["Block 5\n0x53e828\n0x53e82d"]
    BB6["Block 6\n0x53e832\n0x53e857"]
    BB7["Block 7\n0x53e859\n0x53e860"]
    BB8["Block 8\n0x53e862\n0x53e862"]
    BB9["Block 9\n0x53e867\n0x53e88d"]
    BB10["Block 10\n0x53e890\n0x53e890"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e770 | 0x53e797 | 0 | 2 |
| 1 | 0x53e799 | 0x53e799 | 1 | 1 |
| 2 | 0x53e7a0 | 0x53e7b1 | 2 | 2 |
| 3 | 0x53e7b7 | 0x53e818 | 1 | 2 |
| 4 | 0x53e81a | 0x53e826 | 1 | 2 |
| 5 | 0x53e828 | 0x53e82d | 1 | 1 |
| 6 | 0x53e832 | 0x53e857 | 2 | 2 |
| 7 | 0x53e859 | 0x53e860 | 1 | 2 |
| 8 | 0x53e862 | 0x53e862 | 1 | 1 |
| 9 | 0x53e867 | 0x53e88d | 3 | 1 |
| 10 | 0x53e890 | 0x53e890 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ff420, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| call_arg | callee: (ram, 0x727260, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x541dd0, 8) |
| call_arg | callee: (ram, 0x57b440, 8) |
| call_arg | callee: (ram, 0x507750, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x72fc70, 8) |
| call_arg | callee: (ram, 0x7328c0, 8) |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (ram, 0x57c290, 8) |
| call_arg | callee: (ram, 0x744ae0, 8) |
| call_arg | callee: (ram, 0x53e600, 8) |
| call_arg | callee: (ram, 0x58d490, 8) |
| call_arg | callee: (ram, 0x69efc0, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| call_arg | callee: (ram, 0x5a87f0, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| call_arg | callee: (ram, 0x532260, 8) |
| call_arg | callee: (ram, 0x734640, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e770["FUN_0053e770"]
    FUN_006ff420_callee["FUN_006ff420"]
    FUN_0053e770 -->|"call"| FUN_006ff420_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_0053e770 -->|"call"| FUN_00561b10_callee
    FUN_00727260_callee["FUN_00727260"]
    FUN_0053e770 -->|"call"| FUN_00727260_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_0053e770 -->|"call"| FUN_00727350_callee
    FUN_00719800_callee["FUN_00719800"]
    FUN_0053e770 -->|"call"| FUN_00719800_callee
    FUN_00541dd0_callee["FUN_00541dd0"]
    FUN_0053e770 -->|"call"| FUN_00541dd0_callee
    FUN_0057b440_callee["FUN_0057b440"]
    FUN_0053e770 -->|"call"| FUN_0057b440_callee
    FUN_00507750_callee["FUN_00507750"]
    FUN_0053e770 -->|"call"| FUN_00507750_callee
    None_callee[""]
    FUN_0053e770 -->|"call"| None_callee
    FUN_0072fc70_callee["FUN_0072fc70"]
    FUN_0053e770 -->|"call"| FUN_0072fc70_callee
    FUN_007328c0_callee["FUN_007328c0"]
    FUN_0053e770 -->|"call"| FUN_007328c0_callee
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_0053e770 -->|"call"| FUN_007ee340_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_0053e770 -->|"call"| thunk_FUN_00745210_callee
    FUN_00734650_callee["FUN_00734650"]
    FUN_0053e770 -->|"call"| FUN_00734650_callee
    FUN_0057c290_callee["FUN_0057c290"]
    FUN_0053e770 -->|"call"| FUN_0057c290_callee
    FUN_00744ae0_callee["FUN_00744ae0"]
    FUN_0053e770 -->|"call"| FUN_00744ae0_callee
    FUN_0053e600_callee["FUN_0053e600"]
    FUN_0053e770 -->|"call"| FUN_0053e600_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ff420` | `—` | `0x6ff420` | `0x53e770` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x53e777` | No | No |  |
| `FUN_00727260` | `—` | `0x727260` | `0x53e77c` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x53e781` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x53e786` | No | No |  |
| `FUN_00541dd0` | `—` | `0x541dd0` | `0x53e78b` | No | No |  |
| `FUN_0057b440` | `—` | `0x57b440` | `0x53e7a5` | No | No |  |
| `FUN_00507750` | `—` | `0x507750` | `0x53e7bc` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x53e7d4` | No | No |  |
| `FUN_0072fc70` | `—` | `0x72fc70` | `0x53e7e4` | No | No |  |
| `FUN_007328c0` | `—` | `0x7328c0` | `0x53e7f0` | No | No |  |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x53e802` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x53e80e` | No | Yes | FUN_00745210 |
| `FUN_00734650` | `—` | `0x734650` | `0x53e81a` | No | No |  |
| `FUN_0057c290` | `—` | `0x57c290` | `0x53e82d` | No | No |  |
| `FUN_00744ae0` | `—` | `0x744ae0` | `0x53e832` | No | No |  |
| `FUN_0053e600` | `—` | `0x53e600` | `0x53e837` | No | No |  |
| `FUN_0058d490` | `—` | `0x58d490` | `0x53e83c` | No | No |  |
| `FUN_0069efc0` | `—` | `0x69efc0` | `0x53e843` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x53e84b` | No | Yes | FUN_00719840 |
| `FUN_005a87f0` | `—` | `0x5a87f0` | `0x53e862` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x53e867` | No | Yes | FUN_00719840 |
| `FUN_00532260` | `—` | `0x532260` | `0x53e86c` | No | No |  |
| `FUN_00734640` | `—` | `0x734640` | `0x53e871` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x53e87d` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x53e888` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eccb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6ff420` | FUN_006ff420 | FUN_0053e770 | — | UNCONDITIONAL_CALL | No | Yes |
