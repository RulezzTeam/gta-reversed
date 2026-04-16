# Function: `FUN_00644050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x644050` |
| **Signature** | `undefined FUN_00644050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x644050\n0x644064"]
    BB1["Block 1\n0x644066\n0x644073"]
    BB2["Block 2\n0x644075\n0x644084"]
    BB3["Block 3\n0x644099\n0x64409e"]
    BB4["Block 4\n0x644086\n0x644096"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x644050 | 0x644064 | 0 | 2 |
| 1 | 0x644066 | 0x644073 | 1 | 2 |
| 2 | 0x644075 | 0x644084 | 1 | 2 |
| 3 | 0x644099 | 0x64409e | 3 | 0 |
| 4 | 0x644086 | 0x644096 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x63b500, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x640be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00644050["FUN_00644050"]
    None_callee[""]
    FUN_00644050 --->|"indirect"| None_callee
    FUN_0063b500_callee["FUN_0063b500"]
    FUN_00644050 -->|"call"| FUN_0063b500_callee
    None_callee[""]
    FUN_00644050 --->|"indirect"| None_callee
    FUN_00640be0_callee["FUN_00640be0"]
    FUN_00644050 -->|"call"| FUN_00640be0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64405c` | Yes | No |  |
| `FUN_0063b500` | `—` | `0x63b500` | `0x644068` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64407f` | Yes | No |  |
| `FUN_00640be0` | `—` | `0x640be0` | `0x64408e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7cc` | — | — | DATA | No | Yes |
