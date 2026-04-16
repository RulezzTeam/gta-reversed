# Function: `FUN_006617a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6617a0` |
| **Signature** | `undefined FUN_006617a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6617a0\n0x6617c6"]
    BB1["Block 1\n0x6617cc\n0x6617d1"]
    BB2["Block 2\n0x661861\n0x66186d"]
    BB3["Block 3\n0x66186f\n0x661887"]
    BB4["Block 4\n0x661889\n0x6618ad"]
    BB5["Block 5\n0x6617d7\n0x6617dd"]
    BB6["Block 6\n0x661822\n0x661838"]
    BB7["Block 7\n0x66183a\n0x66185e"]
    BB8["Block 8\n0x6617df\n0x6617f5"]
    BB9["Block 9\n0x6618b0\n0x6618c1"]
    BB10["Block 10\n0x6617fb\n0x66181f"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6617a0 | 0x6617c6 | 0 | 2 |
| 1 | 0x6617cc | 0x6617d1 | 1 | 2 |
| 2 | 0x661861 | 0x66186d | 1 | 2 |
| 3 | 0x66186f | 0x661887 | 1 | 2 |
| 4 | 0x661889 | 0x6618ad | 1 | 0 |
| 5 | 0x6617d7 | 0x6617dd | 1 | 2 |
| 6 | 0x661822 | 0x661838 | 1 | 2 |
| 7 | 0x66183a | 0x66185e | 1 | 0 |
| 8 | 0x6617df | 0x6617f5 | 1 | 2 |
| 9 | 0x6618b0 | 0x6618c1 | 5 | 0 |
| 10 | 0x6617fb | 0x66181f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006617a0["FUN_006617a0"]
    None_callee[""]
    FUN_006617a0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006617a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_006617a0 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006617a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_006617a0 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006617a0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006617a0 -->|"call"| FUN_0062f310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6617be` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6617df` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x66180b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x661822` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x66184a` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x661871` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x661899` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fb7c` | — | — | DATA | No | Yes |
