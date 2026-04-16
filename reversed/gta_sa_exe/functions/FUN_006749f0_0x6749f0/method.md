# Function: `FUN_006749f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6749f0` |
| **Signature** | `undefined FUN_006749f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6749f0\n0x674a16"]
    BB1["Block 1\n0x674a8a\n0x674a8f"]
    BB2["Block 2\n0x674a95\n0x674a98"]
    BB3["Block 3\n0x674a9a\n0x674a9f"]
    BB4["Block 4\n0x674aa1\n0x674ab9"]
    BB5["Block 5\n0x674ae9\n0x674ae9"]
    BB6["Block 6\n0x674abb\n0x674ae7"]
    BB7["Block 7\n0x674aeb\n0x674b12"]
    BB8["Block 8\n0x674b15\n0x674b2d"]
    BB9["Block 9\n0x674b33\n0x674b61"]
    BB10["Block 10\n0x674a28\n0x674a39"]
    BB11["Block 11\n0x674a28\n0x674a39"]
    BB12["Block 12\n0x674a18\n0x674a18"]
    BB13["Block 13\n0x674a1e\n0x674a23"]
    BB14["Block 14\n0x674a3c\n0x674a6f"]
    BB15["Block 15\n0x674a71\n0x674a87"]
    BB16["Block 16\n0x674a28\n0x674a39"]
    BB17["Block 17\n0x674a28\n0x674a39"]
    BB18["Block 18\n0x674b64\n0x674b7c"]
    BB19["Block 19\n0x674b82\n0x674bac"]
    BB20["Block 20\n0x674a28\n0x674a39"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6749f0 | 0x674a16 | 0 | 2 |
| 1 | 0x674a8a | 0x674a8f | 1 | 2 |
| 2 | 0x674a95 | 0x674a98 | 1 | 2 |
| 3 | 0x674a9a | 0x674a9f | 1 | 2 |
| 4 | 0x674aa1 | 0x674ab9 | 1 | 2 |
| 5 | 0x674ae9 | 0x674ae9 | 1 | 1 |
| 6 | 0x674abb | 0x674ae7 | 1 | 1 |
| 7 | 0x674aeb | 0x674b12 | 2 | 0 |
| 8 | 0x674b15 | 0x674b2d | 1 | 2 |
| 9 | 0x674b33 | 0x674b61 | 1 | 0 |
| 10 | 0x674a28 | 0x674a39 | 1 | 0 |
| 11 | 0x674a28 | 0x674a39 | 1 | 0 |
| 12 | 0x674a18 | 0x674a18 | 1 | 2 |
| 13 | 0x674a1e | 0x674a23 | 1 | 2 |
| 14 | 0x674a3c | 0x674a6f | 1 | 2 |
| 15 | 0x674a71 | 0x674a87 | 1 | 0 |
| 16 | 0x674a28 | 0x674a39 | 1 | 0 |
| 17 | 0x674a28 | 0x674a39 | 1 | 0 |
| 18 | 0x674b64 | 0x674b7c | 2 | 2 |
| 19 | 0x674b82 | 0x674bac | 1 | 0 |
| 20 | 0x674a28 | 0x674a39 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 15 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66ca40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006749f0["FUN_006749f0"]
    None_callee[""]
    FUN_006749f0 --->|"indirect"| None_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006749f0 -->|"call"| FUN_005effe0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006749f0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_006749f0 -->|"call"| thunk_FUN_01562470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006749f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066ca40_callee["FUN_0066ca40"]
    FUN_006749f0 -->|"call"| FUN_0066ca40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006749f0 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_006749f0 -->|"call"| FUN_00668120_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006749f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_006749f0 -->|"call"| FUN_0061a8b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674a0e` | Yes | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x674a52` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674a59` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x674a73` | No | Yes | FUN_01562470 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674aa3` | No | No |  |
| `FUN_0066ca40` | `—` | `0x66ca40` | `0x674ae2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674b17` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x674b4d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674b66` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x674b98` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870030` | — | — | DATA | No | Yes |
