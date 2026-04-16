# Function: `FUN_00629570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x629570` |
| **Signature** | `undefined FUN_00629570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x629570\n0x62957d"]
    BB1["Block 1\n0x62957f\n0x629585"]
    BB2["Block 2\n0x62958b\n0x62959a"]
    BB3["Block 3\n0x629602\n0x629616"]
    BB4["Block 4\n0x62959c\n0x6295a1"]
    BB5["Block 5\n0x6295eb\n0x6295ff"]
    BB6["Block 6\n0x6295a3\n0x6295a8"]
    BB7["Block 7\n0x629619\n0x62961e"]
    BB8["Block 8\n0x6295aa\n0x6295bb"]
    BB9["Block 9\n0x6295d0\n0x6295e8"]
    BB10["Block 10\n0x6295bd\n0x6295cd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x629570 | 0x62957d | 0 | 2 |
| 1 | 0x62957f | 0x629585 | 1 | 1 |
| 2 | 0x62958b | 0x62959a | 2 | 2 |
| 3 | 0x629602 | 0x629616 | 1 | 0 |
| 4 | 0x62959c | 0x6295a1 | 1 | 2 |
| 5 | 0x6295eb | 0x6295ff | 1 | 0 |
| 6 | 0x6295a3 | 0x6295a8 | 1 | 2 |
| 7 | 0x629619 | 0x62961e | 1 | 0 |
| 8 | 0x6295aa | 0x6295bb | 1 | 2 |
| 9 | 0x6295d0 | 0x6295e8 | 1 | 0 |
| 10 | 0x6295bd | 0x6295cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x622450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00629570["FUN_00629570"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00629570 -->|"call"| FUN_00571a00_callee
    None_callee[""]
    FUN_00629570 --->|"indirect"| None_callee
    FUN_00622450_callee["FUN_00622450"]
    FUN_00629570 -->|"call"| FUN_00622450_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629570 -->|"call"| FUN_00622320_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00629570 -->|"call"| FUN_00571b70_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629570 -->|"call"| FUN_00622320_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629570 -->|"call"| FUN_00622320_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629570 -->|"call"| FUN_00622320_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x629580` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x629592` | Yes | No |  |
| `FUN_00622450` | `—` | `0x622450` | `0x6295b2` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x6295c5` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6295d3` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x6295e0` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x6295f7` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x62960e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86da68` | — | — | DATA | No | Yes |
