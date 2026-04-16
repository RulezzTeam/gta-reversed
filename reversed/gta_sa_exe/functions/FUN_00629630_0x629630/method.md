# Function: `FUN_00629630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x629630` |
| **Signature** | `undefined FUN_00629630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x629630\n0x62963d"]
    BB1["Block 1\n0x62967e\n0x62968f"]
    BB2["Block 2\n0x629691\n0x6296a0"]
    BB3["Block 3\n0x62963f\n0x62964e"]
    BB4["Block 4\n0x629663\n0x62967b"]
    BB5["Block 5\n0x629651\n0x629660"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x629630 | 0x62963d | 0 | 2 |
| 1 | 0x62967e | 0x62968f | 1 | 2 |
| 2 | 0x629691 | 0x6296a0 | 1 | 0 |
| 3 | 0x62963f | 0x62964e | 1 | 2 |
| 4 | 0x629663 | 0x62967b | 1 | 0 |
| 5 | 0x629651 | 0x629660 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x622450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x622320, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00629630["FUN_00629630"]
    FUN_00622450_callee["FUN_00622450"]
    FUN_00629630 -->|"call"| FUN_00622450_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629630 -->|"call"| FUN_00622320_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00629630 -->|"call"| FUN_00571b70_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629630 -->|"call"| FUN_00622320_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00629630 -->|"call"| FUN_005f7f40_callee
    FUN_00622320_callee["FUN_00622320"]
    FUN_00629630 -->|"call"| FUN_00622320_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00622450` | `—` | `0x622450` | `0x629645` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x629658` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x629666` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x629673` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x629684` | No | No |  |
| `FUN_00622320` | `—` | `0x622320` | `0x629698` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86da6c` | — | — | DATA | No | Yes |
