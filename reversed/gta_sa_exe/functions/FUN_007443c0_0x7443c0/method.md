# Function: `FUN_007443c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7443c0` |
| **Signature** | `undefined FUN_007443c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x7443c0\n0x7443df"]
    BB1["Block 1\n0x7443e5\n0x7443f4"]
    BB2["Block 2\n0x7445f1\n0x7445f7"]
    BB3["Block 3\n0x7445f9\n0x7445f9"]
    BB4["Block 4\n0x7445de\n0x7445e5"]
    BB5["Block 5\n0x7445d5\n0x7445dc"]
    BB6["Block 6\n0x7445cc\n0x7445d3"]
    BB7["Block 7\n0x7445c3\n0x7445ca"]
    BB8["Block 8\n0x7445ba\n0x7445c1"]
    BB9["Block 9\n0x7445b1\n0x7445b8"]
    BB10["Block 10\n0x7445a8\n0x7445af"]
    BB11["Block 11\n0x744596\n0x74459d"]
    BB12["Block 12\n0x74459f\n0x7445a6"]
    BB13["Block 13\n0x74458d\n0x744594"]
    BB14["Block 14\n0x74454b\n0x744552"]
    BB15["Block 15\n0x744584\n0x74458b"]
    BB16["Block 16\n0x74457b\n0x744582"]
    BB17["Block 17\n0x74456f\n0x744576"]
    BB18["Block 18\n0x744563\n0x74456a"]
    BB19["Block 19\n0x744557\n0x74455e"]
    BB20["Block 20\n0x744533\n0x74453a"]
    BB21["Block 21\n0x744503\n0x74450a"]
    BB22["Block 22\n0x7444f7\n0x7444fe"]
    BB23["Block 23\n0x7444eb\n0x7444f2"]
    BB24["Block 24\n0x7444df\n0x7444e6"]
    BB25["Block 25\n0x7444d3\n0x7444da"]
    BB26["Block 26\n0x74447f\n0x744486"]
    BB27["Block 27\n0x7444c7\n0x7444ce"]
    BB28["Block 28\n0x7444bb\n0x7444c2"]
    BB29["Block 29\n0x7444af\n0x7444b6"]
    BB30["Block 30\n0x7444a3\n0x7444aa"]
    BB31["Block 31\n0x744497\n0x74449e"]
    BB32["Block 32\n0x74448b\n0x744492"]
    BB33["Block 33\n0x744527\n0x74452e"]
    BB34["Block 34\n0x74453f\n0x744546"]
    BB35["Block 35\n0x74451b\n0x744522"]
    BB36["Block 36\n0x74450f\n0x744516"]
    BB37["Block 37\n0x744473\n0x74447a"]
    BB38["Block 38\n0x744467\n0x74446e"]
    BB39["Block 39\n0x74445b\n0x744462"]
    BB40["Block 40\n0x74444f\n0x744456"]
    BB41["Block 41\n0x744443\n0x74444a"]
    BB42["Block 42\n0x744437\n0x74443e"]
    BB43["Block 43\n0x74442b\n0x744432"]
    BB44["Block 44\n0x74441f\n0x744426"]
    BB45["Block 45\n0x744413\n0x74441a"]
    BB46["Block 46\n0x744407\n0x74440e"]
    BB47["Block 47\n0x7445e7\n0x7445ef"]
    BB48["Block 48\n0x7443fb\n0x744402"]
    BB49["Block 49\n0x744602\n0x744602"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"switch case"| BB48
    BB1 -->|"switch case"| BB47
    BB1 -->|"switch case"| BB46
    BB1 -->|"switch case"| BB45
    BB1 -->|"switch case"| BB44
    BB1 -->|"switch case"| BB43
    BB1 -->|"switch case"| BB42
    BB1 -->|"switch case"| BB41
    BB1 -->|"switch case"| BB40
    BB1 -->|"switch case"| BB39
    BB1 -->|"switch case"| BB38
    BB1 -->|"switch case"| BB37
    BB1 -->|"switch case"| BB36
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB34
    BB1 -->|"switch case"| BB33
    BB1 -->|"switch case"| BB32
    BB1 -->|"switch case"| BB31
    BB1 -->|"switch case"| BB30
    BB1 -->|"switch case"| BB29
    BB1 -->|"switch case"| BB28
    BB1 -->|"switch case"| BB27
    BB1 -->|"switch case"| BB26
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB24
    BB1 -->|"switch case"| BB23
    BB1 -->|"switch case"| BB22
    BB1 -->|"switch case"| BB21
    BB1 -->|"switch case"| BB20
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB18
    BB1 -->|"switch case"| BB17
    BB1 -->|"switch case"| BB16
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB13
    BB1 -->|"switch case"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB49
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB49
    BB4 -->|"fallthrough"| BB49
    BB5 -->|"fallthrough"| BB49
    BB6 -->|"fallthrough"| BB49
    BB7 -->|"fallthrough"| BB49
    BB8 -->|"fallthrough"| BB49
    BB9 -->|"fallthrough"| BB49
    BB10 -->|"fallthrough"| BB49
    BB11 -->|"fallthrough"| BB49
    BB12 -->|"fallthrough"| BB49
    BB13 -->|"fallthrough"| BB49
    BB14 -->|"fallthrough"| BB49
    BB15 -->|"fallthrough"| BB49
    BB16 -->|"fallthrough"| BB49
    BB17 -->|"fallthrough"| BB49
    BB18 -->|"fallthrough"| BB49
    BB19 -->|"fallthrough"| BB49
    BB20 -->|"fallthrough"| BB49
    BB21 -->|"fallthrough"| BB49
    BB22 -->|"fallthrough"| BB49
    BB23 -->|"fallthrough"| BB49
    BB24 -->|"fallthrough"| BB49
    BB25 -->|"fallthrough"| BB49
    BB26 -->|"fallthrough"| BB49
    BB27 -->|"fallthrough"| BB49
    BB28 -->|"fallthrough"| BB49
    BB29 -->|"fallthrough"| BB49
    BB30 -->|"fallthrough"| BB49
    BB31 -->|"fallthrough"| BB49
    BB32 -->|"fallthrough"| BB49
    BB33 -->|"fallthrough"| BB49
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"fallthrough"| BB49
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"fallthrough"| BB49
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7443c0 | 0x7443df | 0 | 2 |
| 1 | 0x7443e5 | 0x7443f4 | 1 | 46 |
| 2 | 0x7445f1 | 0x7445f7 | 1 | 2 |
| 3 | 0x7445f9 | 0x7445f9 | 1 | 1 |
| 4 | 0x7445de | 0x7445e5 | 1 | 1 |
| 5 | 0x7445d5 | 0x7445dc | 1 | 1 |
| 6 | 0x7445cc | 0x7445d3 | 1 | 1 |
| 7 | 0x7445c3 | 0x7445ca | 1 | 1 |
| 8 | 0x7445ba | 0x7445c1 | 1 | 1 |
| 9 | 0x7445b1 | 0x7445b8 | 1 | 1 |
| 10 | 0x7445a8 | 0x7445af | 1 | 1 |
| 11 | 0x744596 | 0x74459d | 1 | 1 |
| 12 | 0x74459f | 0x7445a6 | 1 | 1 |
| 13 | 0x74458d | 0x744594 | 1 | 1 |
| 14 | 0x74454b | 0x744552 | 1 | 1 |
| 15 | 0x744584 | 0x74458b | 1 | 1 |
| 16 | 0x74457b | 0x744582 | 1 | 1 |
| 17 | 0x74456f | 0x744576 | 1 | 1 |
| 18 | 0x744563 | 0x74456a | 1 | 1 |
| 19 | 0x744557 | 0x74455e | 1 | 1 |
| 20 | 0x744533 | 0x74453a | 1 | 1 |
| 21 | 0x744503 | 0x74450a | 1 | 1 |
| 22 | 0x7444f7 | 0x7444fe | 1 | 1 |
| 23 | 0x7444eb | 0x7444f2 | 1 | 1 |
| 24 | 0x7444df | 0x7444e6 | 1 | 1 |
| 25 | 0x7444d3 | 0x7444da | 1 | 1 |
| 26 | 0x74447f | 0x744486 | 1 | 1 |
| 27 | 0x7444c7 | 0x7444ce | 1 | 1 |
| 28 | 0x7444bb | 0x7444c2 | 1 | 1 |
| 29 | 0x7444af | 0x7444b6 | 1 | 1 |
| 30 | 0x7444a3 | 0x7444aa | 1 | 1 |
| 31 | 0x744497 | 0x74449e | 1 | 1 |
| 32 | 0x74448b | 0x744492 | 1 | 1 |
| 33 | 0x744527 | 0x74452e | 1 | 1 |
| 34 | 0x74453f | 0x744546 | 1 | 1 |
| 35 | 0x74451b | 0x744522 | 1 | 1 |
| 36 | 0x74450f | 0x744516 | 1 | 1 |
| 37 | 0x744473 | 0x74447a | 1 | 1 |
| 38 | 0x744467 | 0x74446e | 1 | 1 |
| 39 | 0x74445b | 0x744462 | 1 | 1 |
| 40 | 0x74444f | 0x744456 | 1 | 1 |
| 41 | 0x744443 | 0x74444a | 1 | 1 |
| 42 | 0x744437 | 0x74443e | 1 | 1 |
| 43 | 0x74442b | 0x744432 | 1 | 1 |
| 44 | 0x74441f | 0x744426 | 1 | 1 |
| 45 | 0x744413 | 0x74441a | 1 | 1 |
| 46 | 0x744407 | 0x74440e | 1 | 1 |
| 47 | 0x7445e7 | 0x7445ef | 1 | 1 |
| 48 | 0x7443fb | 0x744402 | 1 | 1 |
| 49 | 0x744602 | 0x744602 | 47 | 0 |
| 50 | 0x744790 | 0x744796 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (unique, 0x1000003a, 4) |
| call_arg | callee: (ram, 0x407f85, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007443c0["FUN_007443c0"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_007443c0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_007443c0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_00744607_callee["thunk_FUN_00744607"]
    FUN_007443c0 -->|"call"| thunk_FUN_00744607_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x7443c4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x7443cb` | No | No |  |
| `thunk_FUN_00744607` | `—` | `0x407f85` | `0x744602` | No | Yes | FUN_00744607 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x744897` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
