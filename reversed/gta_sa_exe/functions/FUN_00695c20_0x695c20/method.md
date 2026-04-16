# Function: `FUN_00695c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695c20` |
| **Signature** | `undefined FUN_00695c20(void)` |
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
    BB0["Block 0\n0x695c20\n0x695c49"]
    BB1["Block 1\n0x695c9f\n0x695ca2"]
    BB2["Block 2\n0x695ca4\n0x695cbc"]
    BB3["Block 3\n0x695cbe\n0x695cf9"]
    BB4["Block 4\n0x695c4b\n0x695c50"]
    BB5["Block 5\n0x695d11\n0x695d23"]
    BB6["Block 6\n0x695c56\n0x695c59"]
    BB7["Block 7\n0x695c5f\n0x695c73"]
    BB8["Block 8\n0x695cfc\n0x695d0e"]
    BB9["Block 9\n0x695c79\n0x695c9c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695c20 | 0x695c49 | 0 | 2 |
| 1 | 0x695c9f | 0x695ca2 | 1 | 2 |
| 2 | 0x695ca4 | 0x695cbc | 1 | 2 |
| 3 | 0x695cbe | 0x695cf9 | 1 | 0 |
| 4 | 0x695c4b | 0x695c50 | 1 | 2 |
| 5 | 0x695d11 | 0x695d23 | 1 | 0 |
| 6 | 0x695c56 | 0x695c59 | 1 | 2 |
| 7 | 0x695c5f | 0x695c73 | 1 | 2 |
| 8 | 0x695cfc | 0x695d0e | 4 | 0 |
| 9 | 0x695c79 | 0x695c9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00695c20["FUN_00695c20"]
    None_callee[""]
    FUN_00695c20 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00695c20 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00695c20 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00695c20 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_00695c20 -->|"call"| thunk_FUN_0156e100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x695c41` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x695c61` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x695c87` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x695ca6` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x695ce4` | No | Yes | FUN_0156e100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870cb4` | — | — | DATA | No | Yes |
