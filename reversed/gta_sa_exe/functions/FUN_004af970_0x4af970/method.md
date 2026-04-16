# Function: `FUN_004af970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af970` |
| **Signature** | `undefined FUN_004af970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4af970\n0x4af978"]
    BB1["Block 1\n0x4af97a\n0x4af97d"]
    BB2["Block 2\n0x4af980\n0x4af993"]
    BB3["Block 3\n0x4af995\n0x4af99a"]
    BB4["Block 4\n0x4af99d\n0x4af9a7"]
    BB5["Block 5\n0x4af9a9\n0x4af9b3"]
    BB6["Block 6\n0x4af9b5\n0x4af9ba"]
    BB7["Block 7\n0x4af995\n0x4af99a"]
    BB8["Block 8\n0x4af9bc\n0x4af9c6"]
    BB9["Block 9\n0x4af9c8\n0x4af9d2"]
    BB10["Block 10\n0x4afa21\n0x4afa26"]
    BB11["Block 11\n0x4af9d4\n0x4af9dd"]
    BB12["Block 12\n0x4af9df\n0x4af9ef"]
    BB13["Block 13\n0x4af995\n0x4af99a"]
    BB14["Block 14\n0x4af9f1\n0x4afa1b"]
    BB15["Block 15\n0x4afa21\n0x4afa26"]
    BB16["Block 16\n0x4af995\n0x4af99a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af970 | 0x4af978 | 0 | 2 |
| 1 | 0x4af97a | 0x4af97d | 1 | 0 |
| 2 | 0x4af980 | 0x4af993 | 1 | 2 |
| 3 | 0x4af995 | 0x4af99a | 1 | 0 |
| 4 | 0x4af99d | 0x4af9a7 | 1 | 2 |
| 5 | 0x4af9a9 | 0x4af9b3 | 1 | 2 |
| 6 | 0x4af9b5 | 0x4af9ba | 2 | 2 |
| 7 | 0x4af995 | 0x4af99a | 1 | 0 |
| 8 | 0x4af9bc | 0x4af9c6 | 2 | 2 |
| 9 | 0x4af9c8 | 0x4af9d2 | 1 | 2 |
| 10 | 0x4afa21 | 0x4afa26 | 1 | 0 |
| 11 | 0x4af9d4 | 0x4af9dd | 2 | 2 |
| 12 | 0x4af9df | 0x4af9ef | 1 | 2 |
| 13 | 0x4af995 | 0x4af99a | 1 | 0 |
| 14 | 0x4af9f1 | 0x4afa1b | 2 | 2 |
| 15 | 0x4afa21 | 0x4afa26 | 1 | 0 |
| 16 | 0x4af995 | 0x4af99a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004af970["FUN_004af970"]
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_004af970 -->|"call"| FUN_005f6a10_callee
    None_callee[""]
    FUN_004af970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004af970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004af970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004af970 --->|"indirect"| None_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004af970 -->|"call"| FUN_005f69a0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004af970 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004af970 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004af970 -->|"call"| FUN_0056e210_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_004af970 -->|"call"| FUN_005f6a10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x4af98c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af9a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af9ad` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af9c0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af9cc` | Yes | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4af9d6` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4af9e1` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4af9e8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4af9f3` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x4afa14` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x858e80` | — | — | DATA | No | Yes |
| `0x85b268` | — | — | DATA | No | Yes |
| `0x86ca50` | — | — | DATA | No | Yes |
| `0x86ca98` | — | — | DATA | No | Yes |
| `0x86cae0` | — | — | DATA | No | Yes |
| `0x86cb28` | — | — | DATA | No | Yes |
| `0x86cb70` | — | — | DATA | No | Yes |
