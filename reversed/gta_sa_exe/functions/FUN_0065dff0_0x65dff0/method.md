# Function: `FUN_0065dff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dff0` |
| **Signature** | `undefined FUN_0065dff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x65dff0\n0x65e023"]
    BB1["Block 1\n0x65e029\n0x65e033"]
    BB2["Block 2\n0x65e035\n0x65e042"]
    BB3["Block 3\n0x65e044\n0x65e079"]
    BB4["Block 4\n0x65e07b\n0x65e093"]
    BB5["Block 5\n0x65e099\n0x65e0c0"]
    BB6["Block 6\n0x65e1d8\n0x65e1eb"]
    BB7["Block 7\n0x65e0c3\n0x65e0e9"]
    BB8["Block 8\n0x65e0eb\n0x65e0ee"]
    BB9["Block 9\n0x65e137\n0x65e18a"]
    BB10["Block 10\n0x65e18c\n0x65e1d5"]
    BB11["Block 11\n0x65e0f0\n0x65e108"]
    BB12["Block 12\n0x65e10e\n0x65e134"]
    BB13["Block 13\n0x65e1d8\n0x65e1eb"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dff0 | 0x65e023 | 0 | 2 |
| 1 | 0x65e029 | 0x65e033 | 1 | 2 |
| 2 | 0x65e035 | 0x65e042 | 1 | 2 |
| 3 | 0x65e044 | 0x65e079 | 2 | 2 |
| 4 | 0x65e07b | 0x65e093 | 1 | 2 |
| 5 | 0x65e099 | 0x65e0c0 | 1 | 0 |
| 6 | 0x65e1d8 | 0x65e1eb | 1 | 0 |
| 7 | 0x65e0c3 | 0x65e0e9 | 3 | 2 |
| 8 | 0x65e0eb | 0x65e0ee | 1 | 2 |
| 9 | 0x65e137 | 0x65e18a | 2 | 2 |
| 10 | 0x65e18c | 0x65e1d5 | 1 | 0 |
| 11 | 0x65e0f0 | 0x65e108 | 1 | 2 |
| 12 | 0x65e10e | 0x65e134 | 1 | 0 |
| 13 | 0x65e1d8 | 0x65e1eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |
| `uStack_4` | local | 24 |
| `uVar3` | local | 5 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f6a50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x66f5c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065dff0["FUN_0065dff0"]
    FUN_005f6a50_callee["FUN_005f6a50"]
    FUN_0065dff0 -->|"call"| FUN_005f6a50_callee
    None_callee[""]
    FUN_0065dff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0065dff0 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_0065dff0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065dff0 -->|"call"| FUN_00821b40_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0065dff0 -->|"call"| FUN_005f69b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065dff0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_0065dff0 -->|"call"| FUN_0066b890_callee
    _rand_callee["_rand"]
    FUN_0065dff0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065dff0 -->|"call"| FUN_00821b40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065dff0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0065dff0 -->|"call"| FUN_0062f310_callee
    _rand_callee["_rand"]
    FUN_0065dff0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065dff0 -->|"call"| FUN_00821b40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065dff0 -->|"call"| FUN_0061a5a0_callee
    _rand_callee["_rand"]
    FUN_0065dff0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0065dff0 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6a50` | `—` | `0x5f6a50` | `0x65e013` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65e02b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65e03a` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e044` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e062` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x65e070` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65e07d` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x65e0aa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e0c3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e0e1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65e0f2` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x65e11e` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e137` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e155` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65e176` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x65e18c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x65e1b5` | No | No |  |
| `FUN_0066f5c0` | `—` | `0x66f5c0` | `0x65e1bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f91c` | — | — | DATA | No | Yes |
