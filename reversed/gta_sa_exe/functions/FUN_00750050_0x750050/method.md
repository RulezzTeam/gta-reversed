# Function: `FUN_00750050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x750050` |
| **Signature** | `undefined FUN_00750050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x750050\n0x750264"]
    BB1["Block 1\n0x750269\n0x750274"]
    BB2["Block 2\n0x750266\n0x750268"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x750050 | 0x750264 | 0 | 2 |
| 1 | 0x750269 | 0x750274 | 1 | 0 |
| 2 | 0x750266 | 0x750268 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar18` | local | 1 |
| `uVar1` | local | 5 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 1 |
| `uVar17` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7ee450, 8) |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x74bdd0, 8) |
| call_arg | callee: (ram, 0x751d60, 8) |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x761c90, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| call_arg | callee: (ram, 0x761cc0, 8) |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x761c90, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| call_arg | callee: (ram, 0x761cc0, 8) |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x74be00, 8) |
| call_arg | callee: (ram, 0x74fcd0, 8) |
| call_arg | callee: (ram, 0x74fd00, 8) |
| call_arg | callee: (ram, 0x761c90, 8) |
| call_arg | callee: (ram, 0x761cc0, 8) |
| call_arg | callee: (ram, 0x74dbf0, 8) |
| call_arg | callee: (ram, 0x74dc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x75e3e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00750050["FUN_00750050"]
    FUN_0074fda0_caller["FUN_0074fda0"]
    FUN_0074fda0_caller --> FUN_00750050
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_00750050 -->|"call"| FUN_007f2bb0_callee
    FUN_007ee450_callee["FUN_007ee450"]
    FUN_00750050 -->|"call"| FUN_007ee450_callee
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_00750050 -->|"call"| FUN_0074bda0_callee
    FUN_0074bdd0_callee["FUN_0074bdd0"]
    FUN_00750050 -->|"call"| FUN_0074bdd0_callee
    FUN_00751d60_callee["FUN_00751d60"]
    FUN_00750050 -->|"call"| FUN_00751d60_callee
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_00750050 -->|"call"| FUN_0074cd70_callee
    FUN_00761c90_callee["FUN_00761c90"]
    FUN_00750050 -->|"call"| FUN_00761c90_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_00750050 -->|"call"| FUN_0074cda0_callee
    FUN_00761cc0_callee["FUN_00761cc0"]
    FUN_00750050 -->|"call"| FUN_00761cc0_callee
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_00750050 -->|"call"| FUN_0074cd70_callee
    FUN_00761c90_callee["FUN_00761c90"]
    FUN_00750050 -->|"call"| FUN_00761c90_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_00750050 -->|"call"| FUN_0074cda0_callee
    FUN_00761cc0_callee["FUN_00761cc0"]
    FUN_00750050 -->|"call"| FUN_00761cc0_callee
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_00750050 -->|"call"| FUN_0074bda0_callee
    FUN_0074be00_callee["FUN_0074be00"]
    FUN_00750050 -->|"call"| FUN_0074be00_callee
    FUN_0074fcd0_callee["FUN_0074fcd0"]
    FUN_00750050 -->|"call"| FUN_0074fcd0_callee
    FUN_0074fd00_callee["FUN_0074fd00"]
    FUN_00750050 -->|"call"| FUN_0074fd00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074fda0` | `—` | `0x74fda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x750062` | No | No |  |
| `FUN_007ee450` | `—` | `0x7ee450` | `0x75007f` | No | No |  |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x7500a1` | No | No |  |
| `FUN_0074bdd0` | `—` | `0x74bdd0` | `0x7500c3` | No | No |  |
| `FUN_00751d60` | `—` | `0x751d60` | `0x7500e8` | No | No |  |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x750101` | No | No |  |
| `FUN_00761c90` | `—` | `0x761c90` | `0x750115` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x750130` | No | No |  |
| `FUN_00761cc0` | `—` | `0x761cc0` | `0x75014e` | No | No |  |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x750162` | No | No |  |
| `FUN_00761c90` | `—` | `0x761c90` | `0x750176` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x750191` | No | No |  |
| `FUN_00761cc0` | `—` | `0x761cc0` | `0x7501af` | No | No |  |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x7501c0` | No | No |  |
| `FUN_0074be00` | `—` | `0x74be00` | `0x7501d8` | No | No |  |
| `FUN_0074fcd0` | `—` | `0x74fcd0` | `0x7501e9` | No | No |  |
| `FUN_0074fd00` | `—` | `0x74fd00` | `0x750204` | No | No |  |
| `FUN_00761c90` | `—` | `0x761c90` | `0x750215` | No | No |  |
| `FUN_00761cc0` | `—` | `0x761cc0` | `0x75022d` | No | No |  |
| `FUN_0074dbf0` | `—` | `0x74dbf0` | `0x75023e` | No | No |  |
| `FUN_0074dc20` | `—` | `0x74dc20` | `0x750259` | No | No |  |
| `FUN_0075e3e0` | `—` | `0x75e3e0` | `0x750269` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74fe6d` | FUN_0074fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
