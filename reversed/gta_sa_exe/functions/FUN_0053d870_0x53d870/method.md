# Function: `FUN_0053d870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d870` |
| **Signature** | `undefined FUN_0053d870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x53d870\n0x53d877"]
    BB1["Block 1\n0x53d87c\n0x53d883"]
    BB2["Block 2\n0x53d885\n0x53d88c"]
    BB3["Block 3\n0x53d88e\n0x53d895"]
    BB4["Block 4\n0x53d897\n0x53d89e"]
    BB5["Block 5\n0x53d8a0\n0x53d8a7"]
    BB6["Block 6\n0x53d8a9\n0x53d8b0"]
    BB7["Block 7\n0x53d8b2\n0x53d8b9"]
    BB8["Block 8\n0x53d8bb\n0x53d8c2"]
    BB9["Block 9\n0x53d8c4\n0x53d8cb"]
    BB10["Block 10\n0x53d8cd\n0x53d8d4"]
    BB11["Block 11\n0x53d8d6\n0x53d8dd"]
    BB12["Block 12\n0x53d8df\n0x53d8eb"]
    BB13["Block 13\n0x53d8ed\n0x53d8f4"]
    BB14["Block 14\n0x53d8f6\n0x53d8fd"]
    BB15["Block 15\n0x53d903\n0x53d90e"]
    BB16["Block 16\n0x53d879\n0x53d87b"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d870 | 0x53d877 | 0 | 2 |
| 1 | 0x53d87c | 0x53d883 | 1 | 2 |
| 2 | 0x53d885 | 0x53d88c | 1 | 2 |
| 3 | 0x53d88e | 0x53d895 | 1 | 2 |
| 4 | 0x53d897 | 0x53d89e | 1 | 2 |
| 5 | 0x53d8a0 | 0x53d8a7 | 1 | 2 |
| 6 | 0x53d8a9 | 0x53d8b0 | 1 | 2 |
| 7 | 0x53d8b2 | 0x53d8b9 | 1 | 2 |
| 8 | 0x53d8bb | 0x53d8c2 | 1 | 2 |
| 9 | 0x53d8c4 | 0x53d8cb | 1 | 2 |
| 10 | 0x53d8cd | 0x53d8d4 | 1 | 2 |
| 11 | 0x53d8d6 | 0x53d8dd | 1 | 2 |
| 12 | 0x53d8df | 0x53d8eb | 1 | 2 |
| 13 | 0x53d8ed | 0x53d8f4 | 1 | 2 |
| 14 | 0x53d8f6 | 0x53d8fd | 1 | 2 |
| 15 | 0x53d903 | 0x53d90e | 1 | 0 |
| 16 | 0x53d879 | 0x53d87b | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74fda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x7c6820, 8) |
| call_arg | callee: (ram, 0x7ccca0, 8) |
| call_arg | callee: (ram, 0x7c4600, 8) |
| call_arg | callee: (ram, 0x72fab0, 8) |
| call_arg | callee: (ram, 0x732e30, 8) |
| call_arg | callee: (ram, 0x4d6150, 8) |
| call_arg | callee: (ram, 0x731650, 8) |
| call_arg | callee: (ram, 0x810aa0, 8) |
| call_arg | callee: (ram, 0x7cb940, 8) |
| call_arg | callee: (ram, 0x5d7ef0, 8) |
| call_arg | callee: (ram, 0x5d5b00, 8) |
| call_arg | callee: (ram, 0x748f70, 8) |
| call_arg | callee: (ram, 0x59d100, 8) |
| call_arg | callee: (ram, 0x41b310, 8) |
| call_arg | callee: (ram, 0x6fa970, 8) |
| call_arg | callee: (ram, 0x72fbd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d870["FUN_0053d870"]
    FUN_0074fda0_callee["FUN_0074fda0"]
    FUN_0053d870 -->|"call"| FUN_0074fda0_callee
    FUN_007c6820_callee["FUN_007c6820"]
    FUN_0053d870 -->|"call"| FUN_007c6820_callee
    FUN_007ccca0_callee["FUN_007ccca0"]
    FUN_0053d870 -->|"call"| FUN_007ccca0_callee
    FUN_007c4600_callee["FUN_007c4600"]
    FUN_0053d870 -->|"call"| FUN_007c4600_callee
    FUN_0072fab0_callee["FUN_0072fab0"]
    FUN_0053d870 -->|"call"| FUN_0072fab0_callee
    FUN_00732e30_callee["FUN_00732e30"]
    FUN_0053d870 -->|"call"| FUN_00732e30_callee
    FUN_004d6150_callee["FUN_004d6150"]
    FUN_0053d870 -->|"call"| FUN_004d6150_callee
    FUN_00731650_callee["FUN_00731650"]
    FUN_0053d870 -->|"call"| FUN_00731650_callee
    FUN_00810aa0_callee["FUN_00810aa0"]
    FUN_0053d870 -->|"call"| FUN_00810aa0_callee
    FUN_007cb940_callee["FUN_007cb940"]
    FUN_0053d870 -->|"call"| FUN_007cb940_callee
    FUN_005d7ef0_callee["FUN_005d7ef0"]
    FUN_0053d870 -->|"call"| FUN_005d7ef0_callee
    FUN_005d5b00_callee["FUN_005d5b00"]
    FUN_0053d870 -->|"call"| FUN_005d5b00_callee
    FUN_00748f70_callee["FUN_00748f70"]
    FUN_0053d870 -->|"call"| FUN_00748f70_callee
    FUN_0059d100_callee["FUN_0059d100"]
    FUN_0053d870 -->|"call"| FUN_0059d100_callee
    thunk_FUN_015671d0_callee["thunk_FUN_015671d0"]
    FUN_0053d870 -->|"call"| thunk_FUN_015671d0_callee
    FUN_006fa970_callee["FUN_006fa970"]
    FUN_0053d870 -->|"call"| FUN_006fa970_callee
    FUN_0072fbd0_callee["FUN_0072fbd0"]
    FUN_0053d870 -->|"call"| FUN_0072fbd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074fda0` | `—` | `0x74fda0` | `0x53d870` | No | No |  |
| `FUN_007c6820` | `—` | `0x7c6820` | `0x53d87c` | No | No |  |
| `FUN_007ccca0` | `—` | `0x7ccca0` | `0x53d885` | No | No |  |
| `FUN_007c4600` | `—` | `0x7c4600` | `0x53d88e` | No | No |  |
| `FUN_0072fab0` | `—` | `0x72fab0` | `0x53d897` | No | No |  |
| `FUN_00732e30` | `—` | `0x732e30` | `0x53d8a0` | No | No |  |
| `FUN_004d6150` | `—` | `0x4d6150` | `0x53d8a9` | No | No |  |
| `FUN_00731650` | `—` | `0x731650` | `0x53d8b2` | No | No |  |
| `FUN_00810aa0` | `—` | `0x810aa0` | `0x53d8bb` | No | No |  |
| `FUN_007cb940` | `—` | `0x7cb940` | `0x53d8c4` | No | No |  |
| `FUN_005d7ef0` | `—` | `0x5d7ef0` | `0x53d8cd` | No | No |  |
| `FUN_005d5b00` | `—` | `0x5d5b00` | `0x53d8d6` | No | No |  |
| `FUN_00748f70` | `—` | `0x748f70` | `0x53d8df` | No | No |  |
| `FUN_0059d100` | `—` | `0x59d100` | `0x53d8e4` | No | No |  |
| `thunk_FUN_015671d0` | `—` | `0x41b310` | `0x53d8ed` | No | Yes | FUN_015671d0 |
| `FUN_006fa970` | `—` | `0x6fa970` | `0x53d8f6` | No | No |  |
| `FUN_0072fbd0` | `—` | `0x72fbd0` | `0x53d903` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eca1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x74fda0` | FUN_0074fda0 | FUN_0053d870 | — | UNCONDITIONAL_CALL | No | Yes |
