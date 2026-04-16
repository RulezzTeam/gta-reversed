# Function: `FUN_006702b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6702b0` |
| **Signature** | `undefined FUN_006702b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6702b0\n0x6702be"]
    BB1["Block 1\n0x6702c0\n0x6702cb"]
    BB2["Block 2\n0x6702cf\n0x6702dc"]
    BB3["Block 3\n0x6702de\n0x6702e3"]
    BB4["Block 4\n0x6702e5\n0x6702ea"]
    BB5["Block 5\n0x6702ec\n0x6702f4"]
    BB6["Block 6\n0x6702f8\n0x67030e"]
    BB7["Block 7\n0x670310\n0x670326"]
    BB8["Block 8\n0x670328\n0x670333"]
    BB9["Block 9\n0x670338\n0x670341"]
    BB10["Block 10\n0x670343\n0x670346"]
    BB11["Block 11\n0x67034b\n0x67034d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6702b0 | 0x6702be | 0 | 2 |
| 1 | 0x6702c0 | 0x6702cb | 1 | 1 |
| 2 | 0x6702cf | 0x6702dc | 2 | 2 |
| 3 | 0x6702de | 0x6702e3 | 1 | 2 |
| 4 | 0x6702e5 | 0x6702ea | 1 | 2 |
| 5 | 0x6702ec | 0x6702f4 | 1 | 1 |
| 6 | 0x6702f8 | 0x67030e | 2 | 2 |
| 7 | 0x670310 | 0x670326 | 1 | 2 |
| 8 | 0x670328 | 0x670333 | 1 | 1 |
| 9 | 0x670338 | 0x670341 | 2 | 2 |
| 10 | 0x670343 | 0x670346 | 1 | 1 |
| 11 | 0x67034b | 0x67034d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x66b1b0, 8) |
| call_arg | callee: (ram, 0x66b290, 8) |
| call_arg | callee: (ram, 0x66b300, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006702b0["FUN_006702b0"]
    None_callee[""]
    FUN_006702b0 --->|"indirect"| None_callee
    FUN_0066b1b0_callee["FUN_0066b1b0"]
    FUN_006702b0 -->|"call"| FUN_0066b1b0_callee
    FUN_0066b290_callee["FUN_0066b290"]
    FUN_006702b0 -->|"call"| FUN_0066b290_callee
    FUN_0066b300_callee["FUN_0066b300"]
    FUN_006702b0 -->|"call"| FUN_0066b300_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6702d4` | Yes | No |  |
| `FUN_0066b1b0` | `—` | `0x66b1b0` | `0x67032b` | No | No |  |
| `FUN_0066b290` | `—` | `0x66b290` | `0x670333` | No | No |  |
| `FUN_0066b300` | `—` | `0x66b300` | `0x670346` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859cb0` | — | — | DATA | No | Yes |
| `0x85a458` | — | — | DATA | No | Yes |
