# Function: `FUN_00610310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610310` |
| **Signature** | `undefined FUN_00610310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x610310\n0x610354"]
    BB1["Block 1\n0x610356\n0x610362"]
    BB2["Block 2\n0x610364\n0x61036d"]
    BB3["Block 3\n0x61036f\n0x610377"]
    BB4["Block 4\n0x610379\n0x610382"]
    BB5["Block 5\n0x610384\n0x610389"]
    BB6["Block 6\n0x61038b\n0x61038b"]
    BB7["Block 7\n0x610393\n0x61039a"]
    BB8["Block 8\n0x6103b3\n0x6103c7"]
    BB9["Block 9\n0x61039c\n0x6103b2"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610310 | 0x610354 | 0 | 2 |
| 1 | 0x610356 | 0x610362 | 1 | 2 |
| 2 | 0x610364 | 0x61036d | 1 | 2 |
| 3 | 0x61036f | 0x610377 | 1 | 2 |
| 4 | 0x610379 | 0x610382 | 1 | 2 |
| 5 | 0x610384 | 0x610389 | 1 | 2 |
| 6 | 0x61038b | 0x61038b | 2 | 1 |
| 7 | 0x610393 | 0x61039a | 6 | 2 |
| 8 | 0x6103b3 | 0x6103c7 | 1 | 0 |
| 9 | 0x61039c | 0x6103b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fVar4` | local | 5 |
| `iVar3` | local | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464d50, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x43d1f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610310["FUN_00610310"]
    FUN_00610770_caller["FUN_00610770"]
    FUN_00610770_caller --> FUN_00610310
    thunk_FUN_0156aa10_callee["thunk_FUN_0156aa10"]
    FUN_00610310 -->|"call"| thunk_FUN_0156aa10_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00610310 -->|"call"| FUN_0056e210_callee
    thunk_FUN_015635c0_callee["thunk_FUN_015635c0"]
    FUN_00610310 -->|"call"| thunk_FUN_015635c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00610310 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00610310 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610770` | `—` | `0x610770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `—` | `0x464d50` | `0x61034d` | No | Yes | FUN_0156aa10 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x610358` | No | No |  |
| `thunk_FUN_015635c0` | `—` | `0x43d1f0` | `0x610393` | No | Yes | FUN_015635c0 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6103a8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6103bd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610a16` | FUN_00610770 | — | UNCONDITIONAL_CALL | Yes | Yes |
