# Function: `FUN_004b0810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0810` |
| **Signature** | `undefined FUN_004b0810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0810\n0x4b0819"]
    BB1["Block 1\n0x4b081b\n0x4b0822"]
    BB2["Block 2\n0x4b087a\n0x4b0897"]
    BB3["Block 3\n0x4b0824\n0x4b0838"]
    BB4["Block 4\n0x4b0854\n0x4b085a"]
    BB5["Block 5\n0x4b085c\n0x4b085f"]
    BB6["Block 6\n0x4b0861\n0x4b0864"]
    BB7["Block 7\n0x4b0873\n0x4b0877"]
    BB8["Block 8\n0x4b0866\n0x4b0870"]
    BB9["Block 9\n0x4b083a\n0x4b0851"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0810 | 0x4b0819 | 0 | 2 |
| 1 | 0x4b081b | 0x4b0822 | 1 | 2 |
| 2 | 0x4b087a | 0x4b0897 | 2 | 0 |
| 3 | 0x4b0824 | 0x4b0838 | 1 | 2 |
| 4 | 0x4b0854 | 0x4b085a | 1 | 2 |
| 5 | 0x4b085c | 0x4b085f | 1 | 2 |
| 6 | 0x4b0861 | 0x4b0864 | 1 | 2 |
| 7 | 0x4b0873 | 0x4b0877 | 3 | 0 |
| 8 | 0x4b0866 | 0x4b0870 | 1 | 0 |
| 9 | 0x4b083a | 0x4b0851 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4abc30, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x1000008a |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0810["FUN_004b0810"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b0810 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
    FUN_004abc30_callee["FUN_004abc30"]
    FUN_004b0810 -->|"call"| FUN_004abc30_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0810 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b081b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b082c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b083a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0843` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0854` | Yes | No |  |
| `FUN_004abc30` | `—` | `0x4abc30` | `0x4b0869` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0880` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0889` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b35c` | — | — | DATA | No | Yes |
