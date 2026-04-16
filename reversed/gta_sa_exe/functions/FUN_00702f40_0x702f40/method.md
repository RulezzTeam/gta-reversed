# Function: `FUN_00702f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x702f40` |
| **Signature** | `undefined FUN_00702f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x702f40\n0x703034"]
    BB1["Block 1\n0x703036\n0x70303f"]
    BB2["Block 2\n0x703043\n0x70308c"]
    BB3["Block 3\n0x70308f\n0x703094"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x702f40 | 0x703034 | 0 | 2 |
| 1 | 0x703036 | 0x70303f | 1 | 1 |
| 2 | 0x703043 | 0x70308c | 2 | 2 |
| 3 | 0x70308f | 0x703094 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x7fb060, 8) |
| call_arg | callee: (ram, 0x7faf50, 8) |
| call_arg | callee: (ram, 0x7fb110, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00702f40["FUN_00702f40"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_00702f40
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00702f40 -->|"call"| FUN_007ee180_callee
    FUN_007fb060_callee["FUN_007fb060"]
    FUN_00702f40 -->|"call"| FUN_007fb060_callee
    FUN_007faf50_callee["FUN_007faf50"]
    FUN_00702f40 -->|"call"| FUN_007faf50_callee
    FUN_007fb110_callee["FUN_007fb110"]
    FUN_00702f40 -->|"call"| FUN_007fb110_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_00702f40 -->|"call"| thunk_FUN_00745210_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00702f40 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00702f40 --->|"indirect"| None_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_00702f40 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_00702f40 -->|"call"| FUN_00700d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702f4e` | Yes | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x702f58` | No | No |  |
| `FUN_007fb060` | `—` | `0x7fb060` | `0x702f64` | No | No |  |
| `FUN_007faf50` | `—` | `0x7faf50` | `0x702f76` | No | No |  |
| `FUN_007fb110` | `—` | `0x7fb110` | `0x702f7b` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x702f87` | No | Yes | FUN_00745210 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x702fa2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702fc1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702fce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702fdb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702fe7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x702ffc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703008` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703015` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x703022` | Yes | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x703028` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x70302d` | No | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x703079` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x703094` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7052ad` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
