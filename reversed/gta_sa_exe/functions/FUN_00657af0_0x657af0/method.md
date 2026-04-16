# Function: `FUN_00657af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657af0` |
| **Signature** | `undefined FUN_00657af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x657af0\n0x657b03"]
    BB1["Block 1\n0x657b2f\n0x657b34"]
    BB2["Block 2\n0x657b36\n0x657b37"]
    BB3["Block 3\n0x657b39\n0x657b41"]
    BB4["Block 4\n0x657b43\n0x657b53"]
    BB5["Block 5\n0x657b28\n0x657b2c"]
    BB6["Block 6\n0x657b28\n0x657b2c"]
    BB7["Block 7\n0x657b05\n0x657b05"]
    BB8["Block 8\n0x657b07\n0x657b0c"]
    BB9["Block 9\n0x657b0e\n0x657b11"]
    BB10["Block 10\n0x657b13\n0x657b18"]
    BB11["Block 11\n0x657b28\n0x657b2c"]
    BB12["Block 12\n0x657b1a\n0x657b2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657af0 | 0x657b03 | 0 | 2 |
| 1 | 0x657b2f | 0x657b34 | 1 | 2 |
| 2 | 0x657b36 | 0x657b37 | 1 | 2 |
| 3 | 0x657b39 | 0x657b41 | 1 | 2 |
| 4 | 0x657b43 | 0x657b53 | 1 | 0 |
| 5 | 0x657b28 | 0x657b2c | 1 | 0 |
| 6 | 0x657b28 | 0x657b2c | 1 | 0 |
| 7 | 0x657b05 | 0x657b05 | 1 | 2 |
| 8 | 0x657b07 | 0x657b0c | 1 | 2 |
| 9 | 0x657b0e | 0x657b11 | 1 | 2 |
| 10 | 0x657b13 | 0x657b18 | 1 | 2 |
| 11 | 0x657b28 | 0x657b2c | 1 | 0 |
| 12 | 0x657b1a | 0x657b2c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6560e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6560e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00657af0["FUN_00657af0"]
    None_callee[""]
    FUN_00657af0 --->|"indirect"| None_callee
    thunk_FUN_0040216c_callee["thunk_FUN_0040216c"]
    FUN_00657af0 -->|"call"| thunk_FUN_0040216c_callee
    thunk_FUN_0040216c_callee["thunk_FUN_0040216c"]
    FUN_00657af0 -->|"call"| thunk_FUN_0040216c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x657afb` | Yes | No |  |
| `thunk_FUN_0040216c` | `—` | `0x6560e0` | `0x657b21` | No | Yes | FUN_0040216c |
| `thunk_FUN_0040216c` | `—` | `0x6560e0` | `0x657b4a` | No | Yes | FUN_0040216c |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f2b4` | — | — | DATA | No | Yes |
