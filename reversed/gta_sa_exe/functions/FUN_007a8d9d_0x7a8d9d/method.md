# Function: `FUN_007a8d9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8d9d` |
| **Signature** | `undefined FUN_007a8d9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8d9d\n0x7a8db0"]
    BB1["Block 1\n0x7a8db6\n0x7a8dd4"]
    BB2["Block 2\n0x7a8ddf\n0x7a8df4"]
    BB3["Block 3\n0x7a8df6\n0x7a8e04"]
    BB4["Block 4\n0x7a8e5a\n0x7a8e5c"]
    BB5["Block 5\n0x7a8e5e\n0x7a8e68"]
    BB6["Block 6\n0x7a8e06\n0x7a8e09"]
    BB7["Block 7\n0x7a8e38\n0x7a8e3a"]
    BB8["Block 8\n0x7a8e3c\n0x7a8e3f"]
    BB9["Block 9\n0x7a8e41\n0x7a8e44"]
    BB10["Block 10\n0x7a8e46\n0x7a8e58"]
    BB11["Block 11\n0x7a8e0b\n0x7a8e0e"]
    BB12["Block 12\n0x7a8e10\n0x7a8e12"]
    BB13["Block 13\n0x7a8e14\n0x7a8e17"]
    BB14["Block 14\n0x7a8e19\n0x7a8e1c"]
    BB15["Block 15\n0x7a8e1e\n0x7a8e2d"]
    BB16["Block 16\n0x7a8e30\n0x7a8e36"]
    BB17["Block 17\n0x7a8e6b\n0x7a8e74"]
    BB18["Block 18\n0x7a8e7c\n0x7a8e7e"]
    BB19["Block 19\n0x7a8e80\n0x7a8e84"]
    BB20["Block 20\n0x7a8e86\n0x7a8e86"]
    BB21["Block 21\n0x7a8e87\n0x7a8e8b"]
    BB22["Block 22\n0x7a8e8d\n0x7a8e90"]
    BB23["Block 23\n0x7a8e92\n0x7a8ea8"]
    BB24["Block 24\n0x7a8eab\n0x7a8eb8"]
    BB25["Block 25\n0x7a8eb9\n0x7a8ebb"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8d9d | 0x7a8db0 | 0 | 2 |
| 1 | 0x7a8db6 | 0x7a8dd4 | 1 | 2 |
| 2 | 0x7a8ddf | 0x7a8df4 | 2 | 2 |
| 3 | 0x7a8df6 | 0x7a8e04 | 1 | 2 |
| 4 | 0x7a8e5a | 0x7a8e5c | 1 | 2 |
| 5 | 0x7a8e5e | 0x7a8e68 | 1 | 1 |
| 6 | 0x7a8e06 | 0x7a8e09 | 1 | 2 |
| 7 | 0x7a8e38 | 0x7a8e3a | 1 | 2 |
| 8 | 0x7a8e3c | 0x7a8e3f | 1 | 2 |
| 9 | 0x7a8e41 | 0x7a8e44 | 1 | 2 |
| 10 | 0x7a8e46 | 0x7a8e58 | 1 | 1 |
| 11 | 0x7a8e0b | 0x7a8e0e | 1 | 2 |
| 12 | 0x7a8e10 | 0x7a8e12 | 1 | 2 |
| 13 | 0x7a8e14 | 0x7a8e17 | 1 | 2 |
| 14 | 0x7a8e19 | 0x7a8e1c | 1 | 2 |
| 15 | 0x7a8e1e | 0x7a8e2d | 1 | 1 |
| 16 | 0x7a8e30 | 0x7a8e36 | 2 | 1 |
| 17 | 0x7a8e6b | 0x7a8e74 | 11 | 2 |
| 18 | 0x7a8e7c | 0x7a8e7e | 2 | 1 |
| 19 | 0x7a8e80 | 0x7a8e84 | 2 | 2 |
| 20 | 0x7a8e86 | 0x7a8e86 | 1 | 1 |
| 21 | 0x7a8e87 | 0x7a8e8b | 2 | 2 |
| 22 | 0x7a8e8d | 0x7a8e90 | 1 | 2 |
| 23 | 0x7a8e92 | 0x7a8ea8 | 1 | 1 |
| 24 | 0x7a8eab | 0x7a8eb8 | 2 | 1 |
| 25 | 0x7a8eb9 | 0x7a8ebb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_28` | local | 10 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a8d9d["FUN_007a8d9d"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a8d9d -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a8d9d -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a8d9d -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a8e28` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a8e50` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a8ea0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a20` | — | — | DATA | No | Yes |
