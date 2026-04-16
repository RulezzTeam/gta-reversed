# Function: `FUN_006a4400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4400` |
| **Signature** | `undefined FUN_006a4400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4400\n0x6a4412"]
    BB1["Block 1\n0x6a4414\n0x6a4421"]
    BB2["Block 2\n0x6a4423\n0x6a442b"]
    BB3["Block 3\n0x6a4435\n0x6a443d"]
    BB4["Block 4\n0x6a4443\n0x6a444d"]
    BB5["Block 5\n0x6a444f\n0x6a4451"]
    BB6["Block 6\n0x6a4458\n0x6a4460"]
    BB7["Block 7\n0x6a4485\n0x6a4499"]
    BB8["Block 8\n0x6a44a6\n0x6a44b0"]
    BB9["Block 9\n0x6a449b\n0x6a44a5"]
    BB10["Block 10\n0x6a4462\n0x6a4469"]
    BB11["Block 11\n0x6a4474\n0x6a4484"]
    BB12["Block 12\n0x6a446b\n0x6a4473"]
    BB13["Block 13\n0x6a4453\n0x6a4457"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4400 | 0x6a4412 | 0 | 2 |
| 1 | 0x6a4414 | 0x6a4421 | 1 | 2 |
| 2 | 0x6a4423 | 0x6a442b | 1 | 1 |
| 3 | 0x6a4435 | 0x6a443d | 2 | 1 |
| 4 | 0x6a4443 | 0x6a444d | 2 | 2 |
| 5 | 0x6a444f | 0x6a4451 | 1 | 2 |
| 6 | 0x6a4458 | 0x6a4460 | 2 | 2 |
| 7 | 0x6a4485 | 0x6a4499 | 1 | 2 |
| 8 | 0x6a44a6 | 0x6a44b0 | 1 | 0 |
| 9 | 0x6a449b | 0x6a44a5 | 1 | 0 |
| 10 | 0x6a4462 | 0x6a4469 | 1 | 2 |
| 11 | 0x6a4474 | 0x6a4484 | 1 | 0 |
| 12 | 0x6a446b | 0x6a4473 | 1 | 0 |
| 13 | 0x6a4453 | 0x6a4457 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `cVar4` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006a4400["FUN_006a4400"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006a4400 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006a4400 -->|"call"| FUN_00571a00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a4400 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6a4424` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6a4438` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a4462` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871218` | — | — | DATA | No | Yes |
| `0x871778` | — | — | DATA | No | Yes |
| `0x8718d0` | — | — | DATA | No | Yes |
| `0x871a40` | — | — | DATA | No | Yes |
| `0x871be0` | — | — | DATA | No | Yes |
