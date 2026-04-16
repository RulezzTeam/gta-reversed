# Function: `FUN_00603afc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603afc` |
| **Signature** | `undefined FUN_00603afc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x603afc\n0x603b01"]
    BB1["Block 1\n0x603b07\n0x603b0a"]
    BB2["Block 2\n0x603b10\n0x603b13"]
    BB3["Block 3\n0x603b19\n0x603b22"]
    BB4["Block 4\n0x603b28\n0x603b2f"]
    BB5["Block 5\n0x603bda\n0x603be0"]
    BB6["Block 6\n0x603b35\n0x603b43"]
    BB7["Block 7\n0x603b5a\n0x603b64"]
    BB8["Block 8\n0x603b66\n0x603b72"]
    BB9["Block 9\n0x603b74\n0x603b84"]
    BB10["Block 10\n0x603ba5\n0x603bb0"]
    BB11["Block 11\n0x603bb2\n0x603bc3"]
    BB12["Block 12\n0x603bc5\n0x603bc7"]
    BB13["Block 13\n0x603bd0\n0x603bd9"]
    BB14["Block 14\n0x603bc9\n0x603bcf"]
    BB15["Block 15\n0x603b86\n0x603ba4"]
    BB16["Block 16\n0x603b45\n0x603b59"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603afc | 0x603b01 | 0 | 2 |
| 1 | 0x603b07 | 0x603b0a | 1 | 2 |
| 2 | 0x603b10 | 0x603b13 | 1 | 2 |
| 3 | 0x603b19 | 0x603b22 | 1 | 2 |
| 4 | 0x603b28 | 0x603b2f | 1 | 2 |
| 5 | 0x603bda | 0x603be0 | 5 | 0 |
| 6 | 0x603b35 | 0x603b43 | 1 | 2 |
| 7 | 0x603b5a | 0x603b64 | 1 | 2 |
| 8 | 0x603b66 | 0x603b72 | 1 | 2 |
| 9 | 0x603b74 | 0x603b84 | 1 | 2 |
| 10 | 0x603ba5 | 0x603bb0 | 3 | 2 |
| 11 | 0x603bb2 | 0x603bc3 | 1 | 2 |
| 12 | 0x603bc5 | 0x603bc7 | 1 | 2 |
| 13 | 0x603bd0 | 0x603bd9 | 3 | 0 |
| 14 | 0x603bc9 | 0x603bcf | 1 | 0 |
| 15 | 0x603b86 | 0x603ba4 | 1 | 0 |
| 16 | 0x603b45 | 0x603b59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 3 |
| `in_stack_00000010` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x601c90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fe9c0, 8) |
| call_arg | callee: (ram, 0x5fe9c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00603afc["FUN_00603afc"]
    FUN_00406e8f_caller["FUN_00406e8f"]
    FUN_00406e8f_caller --> FUN_00603afc
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00603afc -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00603afc -->|"call"| FUN_005df8f0_callee
    FUN_00601c90_callee["FUN_00601c90"]
    FUN_00603afc -->|"call"| FUN_00601c90_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00603afc -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00603afc -->|"call"| FUN_005f69a0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00603afc -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00603afc -->|"call"| FUN_005df8f0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00603afc -->|"call"| FUN_005f69a0_callee
    FUN_00601c90_callee["FUN_00601c90"]
    FUN_00603afc -->|"call"| FUN_00601c90_callee
    FUN_005fe9c0_callee["FUN_005fe9c0"]
    FUN_00603afc -->|"call"| FUN_005fe9c0_callee
    FUN_005fe9c0_callee["FUN_005fe9c0"]
    FUN_00603afc -->|"call"| FUN_005fe9c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406e8f` | `—` | `0x406e8f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x603b1b` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x603b3b` | No | No |  |
| `FUN_00601c90` | `—` | `0x601c90` | `0x603b4b` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x603b5a` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x603b6b` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x603b76` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x603b7d` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x603b8e` | No | No |  |
| `FUN_00601c90` | `—` | `0x601c90` | `0x603b96` | No | No |  |
| `FUN_005fe9c0` | `—` | `0x5fe9c0` | `0x603ba6` | No | No |  |
| `FUN_005fe9c0` | `—` | `0x5fe9c0` | `0x603bb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406e95` | FUN_00406e8f | — | UNCONDITIONAL_CALL | Yes | Yes |
