# Function: `FUN_00682630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x682630` |
| **Signature** | `undefined FUN_00682630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x682630\n0x68266a"]
    BB1["Block 1\n0x682677\n0x682677"]
    BB2["Block 2\n0x68266c\n0x682675"]
    BB3["Block 3\n0x682679\n0x682698"]
    BB4["Block 4\n0x6826b3\n0x6826b3"]
    BB5["Block 5\n0x68269a\n0x6826b1"]
    BB6["Block 6\n0x6826b5\n0x6826c6"]
    BB7["Block 7\n0x682700\n0x682703"]
    BB8["Block 8\n0x682705\n0x68271d"]
    BB9["Block 9\n0x682723\n0x682738"]
    BB10["Block 10\n0x68273d\n0x682740"]
    BB11["Block 11\n0x682742\n0x682749"]
    BB12["Block 12\n0x682781\n0x682797"]
    BB13["Block 13\n0x68279d\n0x6827b2"]
    BB14["Block 14\n0x68274b\n0x682761"]
    BB15["Block 15\n0x682767\n0x68277c"]
    BB16["Block 16\n0x6827b7\n0x6827ba"]
    BB17["Block 17\n0x6827bc\n0x6827d4"]
    BB18["Block 18\n0x6827da\n0x6827ef"]
    BB19["Block 19\n0x6827f1\n0x6827f4"]
    BB20["Block 20\n0x6827f6\n0x68280e"]
    BB21["Block 21\n0x682810\n0x682825"]
    BB22["Block 22\n0x682827\n0x68282a"]
    BB23["Block 23\n0x68282c\n0x682844"]
    BB24["Block 24\n0x682846\n0x68285b"]
    BB25["Block 25\n0x6826c8\n0x6826e0"]
    BB26["Block 26\n0x68285d\n0x68285d"]
    BB27["Block 27\n0x6826e6\n0x6826fb"]
    BB28["Block 28\n0x68285f\n0x682866"]
    BB29["Block 29\n0x68286b\n0x682933"]
    BB30["Block 30\n0x682ac0\n0x682ad8"]
    BB31["Block 31\n0x682af1\n0x682af1"]
    BB32["Block 32\n0x682ada\n0x682aef"]
    BB33["Block 33\n0x682af3\n0x682b17"]
    BB34["Block 34\n0x682b22\n0x682b22"]
    BB35["Block 35\n0x682b19\n0x682b20"]
    BB36["Block 36\n0x682b24\n0x682b4a"]
    BB37["Block 37\n0x682b76\n0x682b76"]
    BB38["Block 38\n0x682b4c\n0x682b74"]
    BB39["Block 39\n0x682b78\n0x682b9f"]
    BB40["Block 40\n0x682bb4\n0x682bb4"]
    BB41["Block 41\n0x682ba1\n0x682bb2"]
    BB42["Block 42\n0x682bb6\n0x682bc8"]
    BB43["Block 43\n0x682c3f\n0x682c53"]
    BB44["Block 44\n0x682bca\n0x682be2"]
    BB45["Block 45\n0x682bfb\n0x682bfb"]
    BB46["Block 46\n0x682be4\n0x682bf9"]
    BB47["Block 47\n0x682bfd\n0x682c21"]
    BB48["Block 48\n0x682c31\n0x682c31"]
    BB49["Block 49\n0x682c23\n0x682c2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"fallthrough"| BB28
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"fallthrough"| BB28
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB26
    BB15 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"fallthrough"| BB28
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 21 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x682630 | 0x68266a | 0 | 2 |
| 1 | 0x682677 | 0x682677 | 1 | 1 |
| 2 | 0x68266c | 0x682675 | 1 | 1 |
| 3 | 0x682679 | 0x682698 | 2 | 2 |
| 4 | 0x6826b3 | 0x6826b3 | 1 | 1 |
| 5 | 0x68269a | 0x6826b1 | 1 | 1 |
| 6 | 0x6826b5 | 0x6826c6 | 2 | 2 |
| 7 | 0x682700 | 0x682703 | 1 | 2 |
| 8 | 0x682705 | 0x68271d | 1 | 2 |
| 9 | 0x682723 | 0x682738 | 1 | 1 |
| 10 | 0x68273d | 0x682740 | 1 | 2 |
| 11 | 0x682742 | 0x682749 | 1 | 2 |
| 12 | 0x682781 | 0x682797 | 1 | 2 |
| 13 | 0x68279d | 0x6827b2 | 1 | 1 |
| 14 | 0x68274b | 0x682761 | 1 | 2 |
| 15 | 0x682767 | 0x68277c | 1 | 1 |
| 16 | 0x6827b7 | 0x6827ba | 1 | 2 |
| 17 | 0x6827bc | 0x6827d4 | 1 | 2 |
| 18 | 0x6827da | 0x6827ef | 1 | 1 |
| 19 | 0x6827f1 | 0x6827f4 | 1 | 2 |
| 20 | 0x6827f6 | 0x68280e | 1 | 2 |
| 21 | 0x682810 | 0x682825 | 1 | 1 |
| 22 | 0x682827 | 0x68282a | 1 | 2 |
| 23 | 0x68282c | 0x682844 | 1 | 2 |
| 24 | 0x682846 | 0x68285b | 1 | 1 |
| 25 | 0x6826c8 | 0x6826e0 | 1 | 2 |
| 26 | 0x68285d | 0x68285d | 7 | 1 |
| 27 | 0x6826e6 | 0x6826fb | 1 | 1 |
| 28 | 0x68285f | 0x682866 | 8 | 1 |
| 29 | 0x68286b | 0x682933 | 2 | 2 |
| 30 | 0x682ac0 | 0x682ad8 | 1 | 2 |
| 31 | 0x682af1 | 0x682af1 | 1 | 1 |
| 32 | 0x682ada | 0x682aef | 1 | 1 |
| 33 | 0x682af3 | 0x682b17 | 2 | 2 |
| 34 | 0x682b22 | 0x682b22 | 1 | 1 |
| 35 | 0x682b19 | 0x682b20 | 1 | 1 |
| 36 | 0x682b24 | 0x682b4a | 2 | 2 |
| 37 | 0x682b76 | 0x682b76 | 1 | 1 |
| 38 | 0x682b4c | 0x682b74 | 1 | 1 |
| 39 | 0x682b78 | 0x682b9f | 2 | 2 |
| 40 | 0x682bb4 | 0x682bb4 | 1 | 1 |
| 41 | 0x682ba1 | 0x682bb2 | 1 | 1 |
| 42 | 0x682bb6 | 0x682bc8 | 2 | 2 |
| 43 | 0x682c3f | 0x682c53 | 1 | 0 |
| 44 | 0x682bca | 0x682be2 | 1 | 2 |
| 45 | 0x682bfb | 0x682bfb | 1 | 1 |
| 46 | 0x682be4 | 0x682bf9 | 1 | 1 |
| 47 | 0x682bfd | 0x682c21 | 2 | 2 |
| 48 | 0x682c31 | 0x682c31 | 1 | 1 |
| 49 | 0x682c23 | 0x682c2f | 1 | 1 |
| 50 | 0x682939 | 0x682951 | 1 | 2 |
| 51 | 0x68295c | 0x68295c | 1 | 1 |
| 52 | 0x682953 | 0x68295a | 1 | 1 |
| 53 | 0x68295e | 0x682982 | 2 | 2 |
| 54 | 0x68299b | 0x68299b | 1 | 1 |
| 55 | 0x682984 | 0x682999 | 1 | 1 |
| 56 | 0x68299d | 0x6829c1 | 2 | 2 |
| 57 | 0x6829d6 | 0x6829d6 | 1 | 1 |
| 58 | 0x6829c3 | 0x6829d4 | 1 | 1 |
| 59 | 0x6829d8 | 0x6829fe | 2 | 2 |
| 60 | 0x682a2a | 0x682a2a | 1 | 1 |
| 61 | 0x682a00 | 0x682a28 | 1 | 1 |
| 62 | 0x682a2c | 0x682a41 | 2 | 2 |
| 63 | 0x682c3f | 0x682c53 | 1 | 0 |
| 64 | 0x682a47 | 0x682a5f | 1 | 2 |
| 65 | 0x682a78 | 0x682a78 | 1 | 1 |
| 66 | 0x682a61 | 0x682a76 | 1 | 1 |
| 67 | 0x682a7a | 0x682a9e | 2 | 2 |
| 68 | 0x682ab5 | 0x682abb | 1 | 1 |
| 69 | 0x682aa0 | 0x682ab0 | 1 | 1 |
| 70 | 0x682c37 | 0x682c53 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 16 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 81 |
| `puVar9` | local | 6 |
| `pvStack_c` | local | 81 |
| `uStack_4` | local | 101 |
| `uVar2` | local | 3 |
| `uVar3` | local | 41 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00682630["FUN_00682630"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00682630 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00682630 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00682630 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00682630 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00682630 -->|"call"| FUN_0061a8b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682654` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x68266e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682682` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6826ac` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6826bc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6826ca` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6826f6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682707` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x682733` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68274b` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x682777` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682781` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6827ad` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6827be` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x6827ea` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6827f8` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x682820` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68282e` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x682856` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682866` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x68286b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x682889` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x682895` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6828b3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6828bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6828dd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6828ed` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x68290b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x68291b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68293b` | No | No |  |
| `FUN_00660880` | `—` | `0x660880` | `0x682955` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682965` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68296c` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x682994` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6829a4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6829ab` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6829cf` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6829df` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6829e6` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x682a1d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682a36` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682a49` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x682a71` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682a81` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682a88` | No | No |  |
| `FUN_005f65a0` | `—` | `0x5f65a0` | `0x682aa7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682ac2` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x682aea` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682afa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682b01` | No | No |  |
| `FUN_00660880` | `—` | `0x660880` | `0x682b1b` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682b2b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682b32` | No | No |  |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x682b69` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682b82` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682b89` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x682bad` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682bbd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682bcc` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x682bf4` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682c04` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x682c0b` | No | No |  |
| `FUN_005f65a0` | `—` | `0x5f65a0` | `0x682c2a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x682c3a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8707c0` | — | — | DATA | No | Yes |
