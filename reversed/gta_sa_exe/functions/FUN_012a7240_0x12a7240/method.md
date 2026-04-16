# Function: `FUN_012a7240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7240` |
| **Signature** | `undefined FUN_012a7240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7240\n0x12a7274"]
    BB1["Block 1\n0x12a729e\n0x12a72d1"]
    BB2["Block 2\n0x12a7308\n0x12a7324"]
    BB3["Block 3\n0x12a7358\n0x12a7393"]
    BB4["Block 4\n0x12a7326\n0x12a7356"]
    BB5["Block 5\n0x12a72d3\n0x12a7303"]
    BB6["Block 6\n0x12a7276\n0x12a7299"]
    BB7["Block 7\n0x12a7399\n0x12a739c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7240 | 0x12a7274 | 0 | 2 |
| 1 | 0x12a729e | 0x12a72d1 | 1 | 2 |
| 2 | 0x12a7308 | 0x12a7324 | 1 | 2 |
| 3 | 0x12a7358 | 0x12a7393 | 1 | 1 |
| 4 | 0x12a7326 | 0x12a7356 | 1 | 1 |
| 5 | 0x12a72d3 | 0x12a7303 | 1 | 1 |
| 6 | 0x12a7276 | 0x12a7299 | 1 | 1 |
| 7 | 0x12a7399 | 0x12a739c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_90` | local | 13 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a73a0, 8) |
| call_arg | callee: (ram, 0x12a73a0, 8) |
| call_arg | callee: (ram, 0x12aa300, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| call_arg | callee: (ram, 0x12a5fc0, 8) |
| call_arg | callee: (ram, 0x12a6340, 8) |
| call_arg | callee: (ram, 0x12a7440, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a6f40, 8) |
| call_arg | callee: (ram, 0x12a7440, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a7040, 8) |
| call_arg | callee: (ram, 0x12a7440, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| call_arg | callee: (ram, 0x12a73f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7240["FUN_012a7240"]
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_012a7240
    FUN_012a73a0_callee["FUN_012a73a0"]
    FUN_012a7240 -->|"call"| FUN_012a73a0_callee
    FUN_012a73a0_callee["FUN_012a73a0"]
    FUN_012a7240 -->|"call"| FUN_012a73a0_callee
    FUN_012aa300_callee["FUN_012aa300"]
    FUN_012a7240 -->|"call"| FUN_012aa300_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    FUN_012a7240 -->|"call"| FUN_0107ebd0_callee
    FUN_012a5fc0_callee["FUN_012a5fc0"]
    FUN_012a7240 -->|"call"| FUN_012a5fc0_callee
    FUN_012a6340_callee["FUN_012a6340"]
    FUN_012a7240 -->|"call"| FUN_012a6340_callee
    FUN_012a7440_callee["FUN_012a7440"]
    FUN_012a7240 -->|"call"| FUN_012a7440_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_012a6f40_callee["FUN_012a6f40"]
    FUN_012a7240 -->|"call"| FUN_012a6f40_callee
    FUN_012a7440_callee["FUN_012a7440"]
    FUN_012a7240 -->|"call"| FUN_012a7440_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_012a73f0_callee["FUN_012a73f0"]
    FUN_012a7240 -->|"call"| FUN_012a73f0_callee
    FUN_012a7040_callee["FUN_012a7040"]
    FUN_012a7240 -->|"call"| FUN_012a7040_callee
    FUN_012a7440_callee["FUN_012a7440"]
    FUN_012a7240 -->|"call"| FUN_012a7440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d34d0` | `—` | `0x11d34d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a73a0` | `—` | `0x12a73a0` | `0x12a724f` | No | No |  |
| `FUN_012a73a0` | `—` | `0x12a73a0` | `0x12a7257` | No | No |  |
| `FUN_012aa300` | `—` | `0x12aa300` | `0x12a726a` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a7283` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a728e` | No | No |  |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0x12a72a4` | No | No |  |
| `FUN_012a5fc0` | `—` | `0x12a5fc0` | `0x12a72b0` | No | No |  |
| `FUN_012a6340` | `—` | `0x12a6340` | `0x12a72bf` | No | No |  |
| `FUN_012a7440` | `—` | `0x12a7440` | `0x12a72e5` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a72ed` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a72f8` | No | No |  |
| `FUN_012a6f40` | `—` | `0x12a6f40` | `0x12a7312` | No | No |  |
| `FUN_012a7440` | `—` | `0x12a7440` | `0x12a7338` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a7340` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a734b` | No | No |  |
| `FUN_012a7040` | `—` | `0x12a7040` | `0x12a7367` | No | No |  |
| `FUN_012a7440` | `—` | `0x12a7440` | `0x12a737b` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a7383` | No | No |  |
| `FUN_012a73f0` | `—` | `0x12a73f0` | `0x12a738e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d3922` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
