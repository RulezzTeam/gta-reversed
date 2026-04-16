# Function: `FUN_006cf030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf030` |
| **Signature** | `undefined FUN_006cf030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf030\n0x6cf03e"]
    BB1["Block 1\n0x6cf044\n0x6cf04f"]
    BB2["Block 2\n0x6cf055\n0x6cf05b"]
    BB3["Block 3\n0x6cf061\n0x6cf0a5"]
    BB4["Block 4\n0x6cf0ab\n0x6cf0de"]
    BB5["Block 5\n0x6cf0e4\n0x6cf0ed"]
    BB6["Block 6\n0x6cf0ef\n0x6cf103"]
    BB7["Block 7\n0x6cf105\n0x6cf13c"]
    BB8["Block 8\n0x6cf13e\n0x6cf156"]
    BB9["Block 9\n0x6cf167\n0x6cf17a"]
    BB10["Block 10\n0x6cf158\n0x6cf15e"]
    BB11["Block 11\n0x6cf160\n0x6cf166"]
    BB12["Block 12\n0x6cf176\n0x6cf17a"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB5
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf030 | 0x6cf03e | 0 | 2 |
| 1 | 0x6cf044 | 0x6cf04f | 1 | 2 |
| 2 | 0x6cf055 | 0x6cf05b | 1 | 2 |
| 3 | 0x6cf061 | 0x6cf0a5 | 1 | 2 |
| 4 | 0x6cf0ab | 0x6cf0de | 1 | 2 |
| 5 | 0x6cf0e4 | 0x6cf0ed | 2 | 2 |
| 6 | 0x6cf0ef | 0x6cf103 | 1 | 2 |
| 7 | 0x6cf105 | 0x6cf13c | 1 | 2 |
| 8 | 0x6cf13e | 0x6cf156 | 1 | 2 |
| 9 | 0x6cf167 | 0x6cf17a | 1 | 0 |
| 10 | 0x6cf158 | 0x6cf15e | 4 | 2 |
| 11 | 0x6cf160 | 0x6cf166 | 1 | 0 |
| 12 | 0x6cf176 | 0x6cf17a | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_50` | local | 9 |
| `fStack_5c` | local | 8 |
| `fStack_60` | local | 8 |
| `fStack_64` | local | 8 |
| `fStack_68` | local | 1 |
| `fVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_70` | local | 7 |
| `piVar1` | local | 1 |
| `sVar3` | local | 3 |
| `uStack_54` | local | 8 |
| `uStack_58` | local | 8 |
| `uStack_74` | local | 10 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4594c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x564a20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x406d10, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cf030["FUN_006cf030"]
    thunk_FUN_01561f20_callee["thunk_FUN_01561f20"]
    FUN_006cf030 -->|"call"| thunk_FUN_01561f20_callee
    None_callee[""]
    FUN_006cf030 --->|"indirect"| None_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_006cf030 -->|"call"| FUN_00564a20_callee
    None_callee[""]
    FUN_006cf030 --->|"indirect"| None_callee
    FUN_00406d10_callee["FUN_00406d10"]
    FUN_006cf030 -->|"call"| FUN_00406d10_callee
    None_callee[""]
    FUN_006cf030 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01561f20` | `—` | `0x4594c0` | `0x6cf045` | No | Yes | FUN_01561f20 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6cf09d` | Yes | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x6cf0cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6cf0fb` | Yes | No |  |
| `FUN_00406d10` | `—` | `0x406d10` | `0x6cf143` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6cf16e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cf5cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
