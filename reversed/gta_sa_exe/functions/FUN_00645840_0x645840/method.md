# Function: `FUN_00645840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645840` |
| **Signature** | `undefined FUN_00645840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x645840\n0x64584d"]
    BB1["Block 1\n0x64584f\n0x645854"]
    BB2["Block 2\n0x645856\n0x645860"]
    BB3["Block 3\n0x645862\n0x645864"]
    BB4["Block 4\n0x645866\n0x645870"]
    BB5["Block 5\n0x645872\n0x64587c"]
    BB6["Block 6\n0x645885\n0x64589a"]
    BB7["Block 7\n0x64587e\n0x645882"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645840 | 0x64584d | 0 | 2 |
| 1 | 0x64584f | 0x645854 | 1 | 2 |
| 2 | 0x645856 | 0x645860 | 1 | 2 |
| 3 | 0x645862 | 0x645864 | 1 | 2 |
| 4 | 0x645866 | 0x645870 | 1 | 2 |
| 5 | 0x645872 | 0x64587c | 1 | 2 |
| 6 | 0x645885 | 0x64589a | 5 | 0 |
| 7 | 0x64587e | 0x645882 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00645840["FUN_00645840"]
    None_callee[""]
    FUN_00645840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00645840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00645840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00645840 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x645858` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64586a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x645876` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x645895` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ec64` | — | — | DATA | No | Yes |
