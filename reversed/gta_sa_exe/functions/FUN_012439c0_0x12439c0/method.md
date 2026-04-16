# Function: `FUN_012439c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12439c0` |
| **Signature** | `undefined FUN_012439c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12439c0\n0x12439df"]
    BB1["Block 1\n0x12439e3\n0x12439f4"]
    BB2["Block 2\n0x1243a55\n0x1243b6b"]
    BB3["Block 3\n0x12439f6\n0x1243a27"]
    BB4["Block 4\n0x1243a3c\n0x1243a4a"]
    BB5["Block 5\n0x1243a29\n0x1243a3a"]
    BB6["Block 6\n0x1243a4d\n0x1243a53"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12439c0 | 0x12439df | 0 | 1 |
| 1 | 0x12439e3 | 0x12439f4 | 2 | 2 |
| 2 | 0x1243a55 | 0x1243b6b | 1 | 0 |
| 3 | 0x12439f6 | 0x1243a27 | 1 | 2 |
| 4 | 0x1243a3c | 0x1243a4a | 1 | 1 |
| 5 | 0x1243a29 | 0x1243a3a | 1 | 1 |
| 6 | 0x1243a4d | 0x1243a53 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_15` | local | 3 |
| `cStack_5` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 3 |
| `puVar5` | local | 2 |
| `uStack_10` | local | 11 |
| `uStack_3c` | local | 3 |
| `uStack_c` | local | 12 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1243580, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12447c0, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012439c0["FUN_012439c0"]
    FUN_01243330_caller["FUN_01243330"]
    FUN_01243330_caller --> FUN_012439c0
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_012439c0 -->|"call"| FUN_01244c20_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012439c0 -->|"call"| FUN_012446f0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_012439c0 -->|"call"| FUN_01244700_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012439c0 -->|"call"| FUN_0113f1c0_callee
    FUN_01243580_callee["FUN_01243580"]
    FUN_012439c0 -->|"call"| FUN_01243580_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012439c0 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_012439c0 -->|"call"| FUN_0113f660_callee
    FUN_012447c0_callee["FUN_012447c0"]
    FUN_012439c0 -->|"call"| FUN_012447c0_callee
    FUN_012438f0_callee["FUN_012438f0"]
    FUN_012439c0 -->|"call"| FUN_012438f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01243330` | `—` | `0x1243330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x12439cc` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12439e7` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0x1243a00` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243a0d` | No | No |  |
| `FUN_01243580` | `—` | `0x1243580` | `0x1243a19` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243a2d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243a40` | No | No |  |
| `FUN_012447c0` | `—` | `0x12447c0` | `0x1243a79` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0x1243a82` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1243344` | FUN_01243330 | — | UNCONDITIONAL_CALL | Yes | Yes |
