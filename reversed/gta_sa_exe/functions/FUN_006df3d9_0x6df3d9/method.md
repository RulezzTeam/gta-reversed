# Function: `FUN_006df3d9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6df3d9` |
| **Signature** | `undefined FUN_006df3d9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6df3d9\n0x6df3db"]
    BB1["Block 1\n0x6df3dd\n0x6df3e7"]
    BB2["Block 2\n0x6df3ed\n0x6df3ee"]
    BB3["Block 3\n0x6df3f0\n0x6df3f9"]
    BB4["Block 4\n0x6df406\n0x6df448"]
    BB5["Block 5\n0x6df44a\n0x6df44c"]
    BB6["Block 6\n0x6df451\n0x6df497"]
    BB7["Block 7\n0x6df3fb\n0x6df3ff"]
    BB8["Block 8\n0x6df401\n0x6df405"]
    BB9["Block 9\n0x6df3e9\n0x6df3ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6df3d9 | 0x6df3db | 0 | 2 |
| 1 | 0x6df3dd | 0x6df3e7 | 1 | 2 |
| 2 | 0x6df3ed | 0x6df3ee | 2 | 1 |
| 3 | 0x6df3f0 | 0x6df3f9 | 2 | 2 |
| 4 | 0x6df406 | 0x6df448 | 1 | 2 |
| 5 | 0x6df44a | 0x6df44c | 1 | 1 |
| 6 | 0x6df451 | 0x6df497 | 2 | 0 |
| 7 | 0x6df3fb | 0x6df3ff | 1 | 2 |
| 8 | 0x6df401 | 0x6df405 | 1 | 0 |
| 9 | 0x6df3e9 | 0x6df3ec | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_AL` | local | 1 |
| `puVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x4185a0, 8) |
| call_arg | callee: (ram, 0x40f810, 8) |
| call_arg | callee: (ram, 0x40f7c0, 8) |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| global_write | addr: (unique, 0x100000c0, 4) |
| global_write | addr: (unique, 0x100000c4, 4) |
| global_write | addr: (unique, 0x100000c8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006df3d9["FUN_006df3d9"]
    FUN_0040a411_caller["FUN_0040a411"]
    FUN_0040a411_caller --> FUN_006df3d9
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006df3d9 -->|"call"| FUN_00571b70_callee
    FUN_004185a0_callee["FUN_004185a0"]
    FUN_006df3d9 -->|"call"| FUN_004185a0_callee
    thunk_FUN_0156deb0_callee["thunk_FUN_0156deb0"]
    FUN_006df3d9 -->|"call"| thunk_FUN_0156deb0_callee
    thunk_FUN_015697f0_callee["thunk_FUN_015697f0"]
    FUN_006df3d9 -->|"call"| thunk_FUN_015697f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a411` | `—` | `0x40a411` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6df426` | No | No |  |
| `FUN_004185a0` | `—` | `0x4185a0` | `0x6df438` | No | No |  |
| `thunk_FUN_0156deb0` | `—` | `0x40f810` | `0x6df44c` | No | Yes | FUN_0156deb0 |
| `thunk_FUN_015697f0` | `—` | `0x40f7c0` | `0x6df462` | No | Yes | FUN_015697f0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a417` | FUN_0040a411 | — | UNCONDITIONAL_CALL | Yes | Yes |
