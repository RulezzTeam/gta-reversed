# Function: `FUN_005bf840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf840` |
| **Signature** | `undefined FUN_005bf840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf840\n0x5bf84e"]
    BB1["Block 1\n0x5bf850\n0x5bf858"]
    BB2["Block 2\n0x5bf85a\n0x5bf8f2"]
    BB3["Block 3\n0x5bf8f4\n0x5bf8fb"]
    BB4["Block 4\n0x5bf900\n0x5bf9c5"]
    BB5["Block 5\n0x5bf8fd\n0x5bf8ff"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf840 | 0x5bf84e | 0 | 1 |
| 1 | 0x5bf850 | 0x5bf858 | 2 | 2 |
| 2 | 0x5bf85a | 0x5bf8f2 | 1 | 2 |
| 3 | 0x5bf8f4 | 0x5bf8fb | 1 | 2 |
| 4 | 0x5bf900 | 0x5bf9c5 | 1 | 0 |
| 5 | 0x5bf8fd | 0x5bf8ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ac90, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x550f10, 8) |
| call_arg | callee: (ram, 0x54f3a0, 8) |
| call_arg | callee: (ram, 0x56d070, 8) |
| call_arg | callee: (ram, 0x730ac0, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x731990, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x441210, 8) |
| call_arg | callee: (ram, 0x443920, 8) |
| call_arg | callee: (ram, 0x43a7b0, 8) |
| call_arg | callee: (ram, 0x43aae0, 8) |
| call_arg | callee: (ram, 0x552c00, 8) |
| call_arg | callee: (ram, 0x5dd910, 8) |
| call_arg | callee: (ram, 0x6fe120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5719b0, 8) |
| call_arg | callee: (ram, 0x532240, 8) |
| call_arg | callee: (ram, 0x49cc50, 8) |
| call_arg | callee: (ram, 0x72a480, 8) |
| call_arg | callee: (ram, 0x698710, 8) |
| call_arg | callee: (ram, 0x72d6b0, 8) |
| call_arg | callee: (ram, 0x71dca0, 8) |
| call_arg | callee: (ram, 0x416260, 8) |
| call_arg | callee: (ram, 0x711ec0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005bf840["FUN_005bf840"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_005bf840
    FUN_0059ac90_callee["FUN_0059ac90"]
    FUN_005bf840 -->|"call"| FUN_0059ac90_callee
    FUN_00550f10_callee["FUN_00550f10"]
    FUN_005bf840 -->|"call"| FUN_00550f10_callee
    FUN_0054f3a0_callee["FUN_0054f3a0"]
    FUN_005bf840 -->|"call"| FUN_0054f3a0_callee
    FUN_0056d070_callee["FUN_0056d070"]
    FUN_005bf840 -->|"call"| FUN_0056d070_callee
    FUN_00730ac0_callee["FUN_00730ac0"]
    FUN_005bf840 -->|"call"| FUN_00730ac0_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005bf840 -->|"call"| FUN_00731c80_callee
    FUN_00731990_callee["FUN_00731990"]
    FUN_005bf840 -->|"call"| FUN_00731990_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005bf840 -->|"call"| FUN_00731a00_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005bf840 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005bf840 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005bf840 -->|"call"| FUN_00731a00_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005bf840 -->|"call"| FUN_007319c0_callee
    thunk_FUN_01563910_callee["thunk_FUN_01563910"]
    FUN_005bf840 -->|"call"| thunk_FUN_01563910_callee
    thunk_FUN_0156b150_callee["thunk_FUN_0156b150"]
    FUN_005bf840 -->|"call"| thunk_FUN_0156b150_callee
    thunk_FUN_0156dff0_callee["thunk_FUN_0156dff0"]
    FUN_005bf840 -->|"call"| thunk_FUN_0156dff0_callee
    thunk_FUN_015635e0_callee["thunk_FUN_015635e0"]
    FUN_005bf840 -->|"call"| thunk_FUN_015635e0_callee
    FUN_00552c00_callee["FUN_00552c00"]
    FUN_005bf840 -->|"call"| FUN_00552c00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059ac90` | `—` | `0x59ac90` | `0x5bf840` | No | No |  |
| `FUN_00550f10` | `—` | `0x550f10` | `0x5bf85b` | No | No |  |
| `FUN_0054f3a0` | `—` | `0x54f3a0` | `0x5bf860` | No | No |  |
| `FUN_0056d070` | `—` | `0x56d070` | `0x5bf865` | No | No |  |
| `FUN_00730ac0` | `—` | `0x730ac0` | `0x5bf86c` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5bf88a` | No | No |  |
| `FUN_00731990` | `—` | `0x731990` | `0x5bf895` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5bf8a0` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5bf8aa` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x5bf8b7` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x5bf8bd` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5bf8c9` | No | No |  |
| `thunk_FUN_01563910` | `—` | `0x441210` | `0x5bf8d1` | No | Yes | FUN_01563910 |
| `thunk_FUN_0156b150` | `—` | `0x443920` | `0x5bf8d6` | No | Yes | FUN_0156b150 |
| `thunk_FUN_0156dff0` | `—` | `0x43a7b0` | `0x5bf8db` | No | Yes | FUN_0156dff0 |
| `thunk_FUN_015635e0` | `—` | `0x43aae0` | `0x5bf8e0` | No | Yes | FUN_015635e0 |
| `FUN_00552c00` | `—` | `0x552c00` | `0x5bf8e5` | No | No |  |
| `FUN_005dd910` | `—` | `0x5dd910` | `0x5bf8ea` | No | No |  |
| `FUN_006fe120` | `—` | `0x6fe120` | `0x5bf8f4` | No | No |  |
| `FUN_005719b0` | `—` | `0x5719b0` | `0x5bf900` | No | No |  |
| `FUN_00532240` | `—` | `0x532240` | `0x5bf905` | No | No |  |
| `thunk_FUN_0156ac60` | `—` | `0x49cc50` | `0x5bf90a` | No | Yes | FUN_0156ac60 |
| `FUN_0072a480` | `—` | `0x72a480` | `0x5bf90f` | No | No |  |
| `FUN_00698710` | `—` | `0x698710` | `0x5bf914` | No | No |  |
| `FUN_0072d6b0` | `—` | `0x72d6b0` | `0x5bf919` | No | No |  |
| `FUN_0071dca0` | `—` | `0x71dca0` | `0x5bf91e` | No | No |  |
| `FUN_00416260` | `—` | `0x416260` | `0x5bf923` | No | No |  |
| `FUN_00711ec0` | `—` | `0x711ec0` | `0x5bf928` | No | No |  |
| `thunk_FUN_0156a6f0` | `—` | `0x43f880` | `0x5bf92d` | No | Yes | FUN_0156a6f0 |
| `thunk_FUN_0156ddb0` | `—` | `0x49ca50` | `0x5bf932` | No | Yes | FUN_0156ddb0 |
| `thunk_FUN_01562350` | `—` | `0x4994f0` | `0x5bf937` | No | Yes | FUN_01562350 |
| `FUN_00572670` | `—` | `0x572670` | `0x5bf93c` | No | No |  |
| `FUN_00571ee0` | `—` | `0x571ee0` | `0x5bf941` | No | No |  |
| `FUN_0069ee00` | `—` | `0x69ee00` | `0x5bf946` | No | No |  |
| `FUN_0069edc0` | `—` | `0x69edc0` | `0x5bf94d` | No | No |  |
| `FUN_00459390` | `—` | `0x459390` | `0x5bf955` | No | No |  |
| `thunk_FUN_015658e0` | `—` | `0x460630` | `0x5bf95a` | No | Yes | FUN_015658e0 |
| `FUN_005631e0` | `—` | `0x5631e0` | `0x5bf95f` | No | No |  |
| `FUN_005bf6b0` | `—` | `0x5bf6b0` | `0x5bf964` | No | No |  |
| `FUN_004d5a20` | `—` | `0x4d5a20` | `0x5bf969` | No | No |  |
| `FUN_004212e0` | `—` | `0x4212e0` | `0x5bf96e` | No | No |  |
| `FUN_005bca10` | `—` | `0x5bca10` | `0x5bf973` | No | No |  |
| `FUN_004c6810` | `—` | `0x4c6810` | `0x5bf978` | No | No |  |
| `thunk_FUN_01564650` | `—` | `0x454a70` | `0x5bf97d` | No | Yes | FUN_01564650 |
| `FUN_006f3270` | `—` | `0x6f3270` | `0x5bf982` | No | No |  |
| `FUN_00447120` | `—` | `0x447120` | `0x5bf987` | No | No |  |
| `FUN_005081a0` | `—` | `0x5081a0` | `0x5bf98c` | No | No |  |
| `FUN_004083c0` | `—` | `0x4083c0` | `0x5bf991` | No | No |  |
| `FUN_005bccd0` | `—` | `0x5bccd0` | `0x5bf996` | No | No |  |
| `thunk_FUN_01560dc0` | `—` | `0x44d080` | `0x5bf9a0` | No | Yes | FUN_01560dc0 |
| `FUN_0044d2b0` | `—` | `0x44d2b0` | `0x5bf9aa` | No | No |  |
| `FUN_005bedc0` | `—` | `0x5bedc0` | `0x5bf9af` | No | No |  |
| `thunk_FUN_01560f40` | `—` | `0x438450` | `0x5bf9b4` | No | Yes | FUN_01560f40 |
| `FUN_0049ea90` | `—` | `0x49ea90` | `0x5bf9be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc86` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x59ac90` | FUN_0059ac90 | FUN_005bf840 | — | UNCONDITIONAL_CALL | No | Yes |
