# Function: `FUN_00cbf860`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf860` |
| **Signature** | `undefined FUN_00cbf860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf860\n0xcbf878"]
    BB1["Block 1\n0xcbf9a8\n0xcbf9be"]
    BB2["Block 2\n0xcbf87e\n0xcbf8a9"]
    BB3["Block 3\n0xcbf8af\n0xcbf8b3"]
    BB4["Block 4\n0xcbf8e3\n0xcbf8e7"]
    BB5["Block 5\n0xcbf924\n0xcbf928"]
    BB6["Block 6\n0xcbf92a\n0xcbf953"]
    BB7["Block 7\n0xcbf8e9\n0xcbf922"]
    BB8["Block 8\n0xcbf8b5\n0xcbf8e1"]
    BB9["Block 9\n0xcbf956\n0xcbf95f"]
    BB10["Block 10\n0xcbf967\n0xcbf9a6"]
    BB11["Block 11\n0xcbf9c1\n0xcbf9cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf860 | 0xcbf878 | 0 | 2 |
| 1 | 0xcbf9a8 | 0xcbf9be | 1 | 1 |
| 2 | 0xcbf87e | 0xcbf8a9 | 1 | 2 |
| 3 | 0xcbf8af | 0xcbf8b3 | 1 | 2 |
| 4 | 0xcbf8e3 | 0xcbf8e7 | 1 | 2 |
| 5 | 0xcbf924 | 0xcbf928 | 1 | 2 |
| 6 | 0xcbf92a | 0xcbf953 | 1 | 1 |
| 7 | 0xcbf8e9 | 0xcbf922 | 1 | 1 |
| 8 | 0xcbf8b5 | 0xcbf8e1 | 1 | 1 |
| 9 | 0xcbf956 | 0xcbf95f | 4 | 1 |
| 10 | 0xcbf967 | 0xcbf9a6 | 2 | 1 |
| 11 | 0xcbf9c1 | 0xcbf9cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 19 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `param_4` | param | 1 |
| `uStack_c` | local | 3 |
| `uVar3` | local | 4 |
| `uVar4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcbee90, 8) |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0x130189c, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x130189c, 4) |
| call_arg | callee: (ram, 0xcbfa60, 8) |
| call_arg | callee: (ram, 0xcbf9d0, 8) |
| call_arg | callee: (ram, 0x130189c, 4) |
| call_arg | callee: (ram, 0xcbfa60, 8) |
| call_arg | callee: (ram, 0x130189c, 4) |
| call_arg | callee: (ram, 0xcbfa60, 8) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| call_arg | callee: (ram, 0x130189c, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf860["FUN_00cbf860"]
    FUN_00cbee90_callee["FUN_00cbee90"]
    FUN_00cbf860 -->|"call"| FUN_00cbee90_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    FUN_00cbfa60_callee["FUN_00cbfa60"]
    FUN_00cbf860 -->|"call"| FUN_00cbfa60_callee
    FUN_00cbf9d0_callee["FUN_00cbf9d0"]
    FUN_00cbf860 -->|"call"| FUN_00cbf9d0_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    FUN_00cbfa60_callee["FUN_00cbfa60"]
    FUN_00cbf860 -->|"call"| FUN_00cbfa60_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    FUN_00cbfa60_callee["FUN_00cbfa60"]
    FUN_00cbf860 -->|"call"| FUN_00cbfa60_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbf860 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cbee90` | `—` | `0xcbee90` | `0xcbf86e` | No | No |  |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbf883` | Yes | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbf893` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf89c` | Yes | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbf8c5` | Yes | No |  |
| `FUN_00cbfa60` | `—` | `0xcbfa60` | `0xcbf8d6` | No | No |  |
| `FUN_00cbf9d0` | `—` | `0xcbf9d0` | `0xcbf8f9` | No | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbf906` | Yes | No |  |
| `FUN_00cbfa60` | `—` | `0xcbfa60` | `0xcbf917` | No | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbf93a` | Yes | No |  |
| `FUN_00cbfa60` | `—` | `0xcbfa60` | `0xcbf94b` | No | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbf956` | Yes | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbf96c` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbf9a0` | Yes | No |  |
| `(ram, 0x130189c, 4)` | `—` | `(ram, 0x130189c, 4)` | `0xcbf9b8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe8dc` | FUN_00cbe630 | — | DATA | No | Yes |
