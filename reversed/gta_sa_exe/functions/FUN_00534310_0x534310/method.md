# Function: `FUN_00534310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534310` |
| **Signature** | `undefined FUN_00534310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x534310\n0x534319"]
    BB1["Block 1\n0x53431f\n0x534322"]
    BB2["Block 2\n0x534324\n0x53432f"]
    BB3["Block 3\n0x534340\n0x534355"]
    BB4["Block 4\n0x534357\n0x534360"]
    BB5["Block 5\n0x534362\n0x53437f"]
    BB6["Block 6\n0x534382\n0x534395"]
    BB7["Block 7\n0x53439c\n0x53439c"]
    BB8["Block 8\n0x534397\n0x53439a"]
    BB9["Block 9\n0x5343a1\n0x5343c4"]
    BB10["Block 10\n0x5343c6\n0x5343cf"]
    BB11["Block 11\n0x5343d1\n0x5343e1"]
    BB12["Block 12\n0x5343e4\n0x5343e4"]
    BB13["Block 13\n0x5343eb\n0x5343ed"]
    BB14["Block 14\n0x534331\n0x53433f"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534310 | 0x534319 | 0 | 2 |
| 1 | 0x53431f | 0x534322 | 1 | 2 |
| 2 | 0x534324 | 0x53432f | 1 | 2 |
| 3 | 0x534340 | 0x534355 | 2 | 2 |
| 4 | 0x534357 | 0x534360 | 1 | 2 |
| 5 | 0x534362 | 0x53437f | 2 | 1 |
| 6 | 0x534382 | 0x534395 | 2 | 2 |
| 7 | 0x53439c | 0x53439c | 1 | 1 |
| 8 | 0x534397 | 0x53439a | 1 | 1 |
| 9 | 0x5343a1 | 0x5343c4 | 2 | 2 |
| 10 | 0x5343c6 | 0x5343cf | 1 | 2 |
| 11 | 0x5343d1 | 0x5343e1 | 2 | 1 |
| 12 | 0x5343e4 | 0x5343e4 | 2 | 1 |
| 13 | 0x5343eb | 0x5343ed | 2 | 0 |
| 14 | 0x534331 | 0x53433f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49cce0, 8) |
| call_arg | callee: (ram, 0x49ce40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x749b20, 8) |
| call_arg | callee: (ram, 0x4096d0, 8) |
| call_arg | callee: (ram, 0x5342b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534310["FUN_00534310"]
    FUN_0059f180_caller["FUN_0059f180"]
    FUN_0059f180_caller --> FUN_00534310
    FUN_006d0e60_caller["FUN_006d0e60"]
    FUN_006d0e60_caller --> FUN_00534310
    FUN_0049cce0_callee["FUN_0049cce0"]
    FUN_00534310 -->|"call"| FUN_0049cce0_callee
    FUN_0049ce40_callee["FUN_0049ce40"]
    FUN_00534310 -->|"call"| FUN_0049ce40_callee
    None_callee[""]
    FUN_00534310 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00534310 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00534310 --->|"indirect"| None_callee
    FUN_00749b20_callee["FUN_00749b20"]
    FUN_00534310 -->|"call"| FUN_00749b20_callee
    thunk_FUN_0156d750_callee["thunk_FUN_0156d750"]
    FUN_00534310 -->|"call"| thunk_FUN_0156d750_callee
    FUN_005342b0_callee["FUN_005342b0"]
    FUN_00534310 -->|"call"| FUN_005342b0_callee
    None_callee[""]
    FUN_00534310 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059f180` | `—` | `0x59f180` |
| `FUN_006d0e60` | `—` | `0x6d0e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049cce0` | `—` | `0x49cce0` | `0x534325` | No | No |  |
| `FUN_0049ce40` | `—` | `0x49ce40` | `0x534335` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53436f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53437c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x534397` | Yes | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x53439c` | No | No |  |
| `thunk_FUN_0156d750` | `—` | `0x4096d0` | `0x5343a8` | No | Yes | FUN_0156d750 |
| `FUN_005342b0` | `—` | `0x5342b0` | `0x5343b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5343de` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f1ed` | FUN_0059f180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0e89` | FUN_006d0e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x863908` | — | — | DATA | No | Yes |
| `0x863970` | — | — | DATA | No | Yes |
| `0x8639f8` | — | — | DATA | No | Yes |
| `0x863be8` | — | — | DATA | No | Yes |
| `0x866ec0` | — | — | DATA | No | Yes |
| `0x86c1e0` | — | — | DATA | No | Yes |
| `0x858610` | — | — | DATA | No | Yes |
| `0x5e77fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e780a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c4523` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
