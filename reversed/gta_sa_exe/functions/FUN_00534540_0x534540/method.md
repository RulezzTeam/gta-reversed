# Function: `FUN_00534540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534540` |
| **Signature** | `undefined FUN_00534540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x534540\n0x534592"]
    BB1["Block 1\n0x53459b\n0x5345a2"]
    BB2["Block 2\n0x5345be\n0x5345c4"]
    BB3["Block 3\n0x5345a4\n0x5345bd"]
    BB4["Block 4\n0x534594\n0x53459a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534540 | 0x534592 | 0 | 2 |
| 1 | 0x53459b | 0x5345a2 | 1 | 2 |
| 2 | 0x5345be | 0x5345c4 | 1 | 0 |
| 3 | 0x5345a4 | 0x5345bd | 1 | 0 |
| 4 | 0x534594 | 0x53459a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420c40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00534540["FUN_00534540"]
    FUN_00409760_caller["FUN_00409760"]
    FUN_00409760_caller --> FUN_00534540
    FUN_005e3630_caller["FUN_005e3630"]
    FUN_005e3630_caller --> FUN_00534540
    FUN_005e37c0_caller["FUN_005e37c0"]
    FUN_005e37c0_caller --> FUN_00534540
    FUN_00553f60_caller["FUN_00553f60"]
    FUN_00553f60_caller --> FUN_00534540
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00534540
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> FUN_00534540
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> FUN_00534540
    FUN_00536bc0_caller["FUN_00536bc0"]
    FUN_00536bc0_caller --> FUN_00534540
    FUN_00535f00_caller["FUN_00535f00"]
    FUN_00535f00_caller --> FUN_00534540
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_00534540
    FUN_00441e16_caller["FUN_00441e16"]
    FUN_00441e16_caller --> FUN_00534540
    FUN_00667ad0_caller["FUN_00667ad0"]
    FUN_00667ad0_caller --> FUN_00534540
    FUN_00667f20_caller["FUN_00667f20"]
    FUN_00667f20_caller --> FUN_00534540
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_00534540
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00534540
    FUN_00618800_caller["FUN_00618800"]
    FUN_00618800_caller --> FUN_00534540
    FUN_0066a850_caller["FUN_0066a850"]
    FUN_0066a850_caller --> FUN_00534540
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_00534540 -->|"call"| FUN_005334f0_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00534540 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00534540 -->|"call"| FUN_00420c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409760` | `—` | `0x409760` |
| `FUN_005e3630` | `—` | `0x5e3630` |
| `FUN_005e37c0` | `—` | `0x5e37c0` |
| `FUN_00553f60` | `—` | `0x553f60` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_00536bc0` | `—` | `0x536bc0` |
| `FUN_00535f00` | `—` | `0x535f00` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_00441e16` | `—` | `0x441e16` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00667f20` | `—` | `0x667f20` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00618800` | `—` | `0x618800` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_0073a3e0` | `—` | `0x73a3e0` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_00615dc0` | `—` | `0x615dc0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_006020d0` | `—` | `0x6020d0` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x53455f` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x53458b` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x5345b4` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409870` | FUN_00409760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615e94` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615ed5` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61882a` | FUN_00618800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536bce` | FUN_00536bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51de28` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a3f5` | FUN_0073a3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60212e` | FUN_006020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535f53` | FUN_00535f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3638` | FUN_005e3630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e37c8` | FUN_005e37c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ab73` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6dc9` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de206` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441e8c` | FUN_00441e16 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660960` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667aea` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667f53` | FUN_00667f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a883` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c263` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425057` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4251a0` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4252b3` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253b1` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db3de` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43199f` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c4a0` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b232` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612157` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6121c4` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5543c2` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554504` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5540ad` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554174` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55495e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
