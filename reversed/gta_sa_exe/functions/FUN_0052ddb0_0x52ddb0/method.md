# Function: `FUN_0052ddb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ddb0` |
| **Signature** | `undefined FUN_0052ddb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 144

```mermaid
flowchart TD
    BB0["Block 0\n0x52ddb0\n0x52ddbb"]
    BB1["Block 1\n0x52ddbd\n0x52ddd0"]
    BB2["Block 2\n0x52ddd2\n0x52ddd5"]
    BB3["Block 3\n0x52ddd8\n0x52dddb"]
    BB4["Block 4\n0x52dde0\n0x52dde8"]
    BB5["Block 5\n0x52ddea\n0x52ddfd"]
    BB6["Block 6\n0x52de33\n0x52de37"]
    BB7["Block 7\n0x52ddff\n0x52de03"]
    BB8["Block 8\n0x52de05\n0x52de14"]
    BB9["Block 9\n0x52e340\n0x52e352"]
    BB10["Block 10\n0x52e354\n0x52e358"]
    BB11["Block 11\n0x52e325\n0x52e337"]
    BB12["Block 12\n0x52e339\n0x52e33d"]
    BB13["Block 13\n0x52e30a\n0x52e31c"]
    BB14["Block 14\n0x52e31e\n0x52e322"]
    BB15["Block 15\n0x52e2ef\n0x52e301"]
    BB16["Block 16\n0x52e303\n0x52e307"]
    BB17["Block 17\n0x52e2d4\n0x52e2e6"]
    BB18["Block 18\n0x52e2e8\n0x52e2ec"]
    BB19["Block 19\n0x52e2b5\n0x52e2c7"]
    BB20["Block 20\n0x52e2cd\n0x52e2d1"]
    BB21["Block 21\n0x52e296\n0x52e2a8"]
    BB22["Block 22\n0x52e2ae\n0x52e2b2"]
    BB23["Block 23\n0x52e258\n0x52e26a"]
    BB24["Block 24\n0x52e270\n0x52e274"]
    BB25["Block 25\n0x52e277\n0x52e289"]
    BB26["Block 26\n0x52e28f\n0x52e293"]
    BB27["Block 27\n0x52e239\n0x52e24b"]
    BB28["Block 28\n0x52e251\n0x52e255"]
    BB29["Block 29\n0x52e21a\n0x52e22c"]
    BB30["Block 30\n0x52e232\n0x52e236"]
    BB31["Block 31\n0x52e1fb\n0x52e20d"]
    BB32["Block 32\n0x52e213\n0x52e217"]
    BB33["Block 33\n0x52e1dc\n0x52e1ee"]
    BB34["Block 34\n0x52e1f4\n0x52e1f8"]
    BB35["Block 35\n0x52e1bd\n0x52e1cf"]
    BB36["Block 36\n0x52e1d5\n0x52e1d9"]
    BB37["Block 37\n0x52df8f\n0x52dfa1"]
    BB38["Block 38\n0x52dfa7\n0x52dfab"]
    BB39["Block 39\n0x52df70\n0x52df82"]
    BB40["Block 40\n0x52df88\n0x52df8c"]
    BB41["Block 41\n0x52e049\n0x52e05b"]
    BB42["Block 42\n0x52e061\n0x52e065"]
    BB43["Block 43\n0x52e19e\n0x52e1b0"]
    BB44["Block 44\n0x52e1b6\n0x52e1ba"]
    BB45["Block 45\n0x52e17f\n0x52e191"]
    BB46["Block 46\n0x52e197\n0x52e19b"]
    BB47["Block 47\n0x52e160\n0x52e172"]
    BB48["Block 48\n0x52e178\n0x52e17c"]
    BB49["Block 49\n0x52e141\n0x52e153"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB8
    BB8 -->|"switch case"| BB49
    BB8 -->|"switch case"| BB47
    BB8 -->|"switch case"| BB45
    BB8 -->|"switch case"| BB43
    BB8 -->|"switch case"| BB41
    BB8 -->|"switch case"| BB39
    BB8 -->|"switch case"| BB37
    BB8 -->|"switch case"| BB35
    BB8 -->|"switch case"| BB33
    BB8 -->|"switch case"| BB31
    BB8 -->|"switch case"| BB29
    BB8 -->|"switch case"| BB27
    BB8 -->|"switch case"| BB25
    BB8 -->|"switch case"| BB23
    BB8 -->|"switch case"| BB21
    BB8 -->|"switch case"| BB19
    BB8 -->|"switch case"| BB17
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB13
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    MORE["... 48 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ddb0 | 0x52ddbb | 0 | 2 |
| 1 | 0x52ddbd | 0x52ddd0 | 1 | 2 |
| 2 | 0x52ddd2 | 0x52ddd5 | 1 | 0 |
| 3 | 0x52ddd8 | 0x52dddb | 2 | 1 |
| 4 | 0x52dde0 | 0x52dde8 | 2 | 2 |
| 5 | 0x52ddea | 0x52ddfd | 1 | 2 |
| 6 | 0x52de33 | 0x52de37 | 1 | 0 |
| 7 | 0x52ddff | 0x52de03 | 2 | 2 |
| 8 | 0x52de05 | 0x52de14 | 1 | 45 |
| 9 | 0x52e340 | 0x52e352 | 1 | 2 |
| 10 | 0x52e354 | 0x52e358 | 1 | 0 |
| 11 | 0x52e325 | 0x52e337 | 1 | 2 |
| 12 | 0x52e339 | 0x52e33d | 1 | 0 |
| 13 | 0x52e30a | 0x52e31c | 1 | 2 |
| 14 | 0x52e31e | 0x52e322 | 1 | 0 |
| 15 | 0x52e2ef | 0x52e301 | 1 | 2 |
| 16 | 0x52e303 | 0x52e307 | 1 | 0 |
| 17 | 0x52e2d4 | 0x52e2e6 | 1 | 2 |
| 18 | 0x52e2e8 | 0x52e2ec | 1 | 0 |
| 19 | 0x52e2b5 | 0x52e2c7 | 1 | 2 |
| 20 | 0x52e2cd | 0x52e2d1 | 1 | 0 |
| 21 | 0x52e296 | 0x52e2a8 | 1 | 2 |
| 22 | 0x52e2ae | 0x52e2b2 | 1 | 0 |
| 23 | 0x52e258 | 0x52e26a | 1 | 2 |
| 24 | 0x52e270 | 0x52e274 | 1 | 0 |
| 25 | 0x52e277 | 0x52e289 | 1 | 2 |
| 26 | 0x52e28f | 0x52e293 | 1 | 0 |
| 27 | 0x52e239 | 0x52e24b | 1 | 2 |
| 28 | 0x52e251 | 0x52e255 | 1 | 0 |
| 29 | 0x52e21a | 0x52e22c | 1 | 2 |
| 30 | 0x52e232 | 0x52e236 | 1 | 0 |
| 31 | 0x52e1fb | 0x52e20d | 1 | 2 |
| 32 | 0x52e213 | 0x52e217 | 1 | 0 |
| 33 | 0x52e1dc | 0x52e1ee | 1 | 2 |
| 34 | 0x52e1f4 | 0x52e1f8 | 1 | 0 |
| 35 | 0x52e1bd | 0x52e1cf | 1 | 2 |
| 36 | 0x52e1d5 | 0x52e1d9 | 1 | 0 |
| 37 | 0x52df8f | 0x52dfa1 | 1 | 2 |
| 38 | 0x52dfa7 | 0x52dfab | 1 | 0 |
| 39 | 0x52df70 | 0x52df82 | 1 | 2 |
| 40 | 0x52df88 | 0x52df8c | 1 | 0 |
| 41 | 0x52e049 | 0x52e05b | 1 | 2 |
| 42 | 0x52e061 | 0x52e065 | 1 | 0 |
| 43 | 0x52e19e | 0x52e1b0 | 1 | 2 |
| 44 | 0x52e1b6 | 0x52e1ba | 1 | 0 |
| 45 | 0x52e17f | 0x52e191 | 1 | 2 |
| 46 | 0x52e197 | 0x52e19b | 1 | 0 |
| 47 | 0x52e160 | 0x52e172 | 1 | 2 |
| 48 | 0x52e178 | 0x52e17c | 1 | 0 |
| 49 | 0x52e141 | 0x52e153 | 1 | 2 |
| 50 | 0x52e159 | 0x52e15d | 1 | 0 |
| 51 | 0x52e122 | 0x52e134 | 1 | 2 |
| 52 | 0x52e13a | 0x52e13e | 1 | 0 |
| 53 | 0x52dfae | 0x52dfc0 | 1 | 2 |
| 54 | 0x52dfc6 | 0x52dfca | 1 | 0 |
| 55 | 0x52e103 | 0x52e115 | 1 | 2 |
| 56 | 0x52e11b | 0x52e11f | 1 | 0 |
| 57 | 0x52e0e4 | 0x52e0f6 | 1 | 2 |
| 58 | 0x52e0fc | 0x52e100 | 1 | 0 |
| 59 | 0x52e0c5 | 0x52e0d7 | 1 | 2 |
| 60 | 0x52e0dd | 0x52e0e1 | 1 | 0 |
| 61 | 0x52e0a6 | 0x52e0b8 | 1 | 2 |
| 62 | 0x52e0be | 0x52e0c2 | 1 | 0 |
| 63 | 0x52e087 | 0x52e099 | 1 | 2 |
| 64 | 0x52e09f | 0x52e0a3 | 1 | 0 |
| 65 | 0x52e068 | 0x52e07a | 1 | 2 |
| 66 | 0x52e080 | 0x52e084 | 1 | 0 |
| 67 | 0x52e00b | 0x52e01d | 1 | 2 |
| 68 | 0x52e023 | 0x52e027 | 1 | 0 |
| 69 | 0x52e02a | 0x52e03c | 1 | 2 |
| 70 | 0x52e042 | 0x52e046 | 1 | 0 |
| 71 | 0x52dfec | 0x52dffe | 1 | 2 |
| 72 | 0x52e004 | 0x52e008 | 1 | 0 |
| 73 | 0x52dfcd | 0x52dfdf | 1 | 2 |
| 74 | 0x52dfe5 | 0x52dfe9 | 1 | 0 |
| 75 | 0x52df51 | 0x52df63 | 1 | 2 |
| 76 | 0x52df69 | 0x52df6d | 1 | 0 |
| 77 | 0x52df32 | 0x52df44 | 1 | 2 |
| 78 | 0x52df4a | 0x52df4e | 1 | 0 |
| 79 | 0x52df13 | 0x52df25 | 1 | 2 |
| 80 | 0x52df2b | 0x52df2f | 1 | 0 |
| 81 | 0x52def4 | 0x52df06 | 1 | 2 |
| 82 | 0x52df0c | 0x52df10 | 1 | 0 |
| 83 | 0x52ded5 | 0x52dee7 | 1 | 2 |
| 84 | 0x52deed | 0x52def1 | 1 | 0 |
| 85 | 0x52deb6 | 0x52dec8 | 1 | 2 |
| 86 | 0x52dece | 0x52ded2 | 1 | 0 |
| 87 | 0x52de97 | 0x52dea9 | 1 | 2 |
| 88 | 0x52deaf | 0x52deb3 | 1 | 0 |
| 89 | 0x52de78 | 0x52de8a | 1 | 2 |
| 90 | 0x52de90 | 0x52de94 | 1 | 0 |
| 91 | 0x52de59 | 0x52de6b | 1 | 2 |
| 92 | 0x52de71 | 0x52de75 | 1 | 0 |
| 93 | 0x52de3a | 0x52de4c | 1 | 2 |
| 94 | 0x52de52 | 0x52de56 | 1 | 0 |
| 95 | 0x52de1b | 0x52de2d | 1 | 2 |
| 96 | 0x52de33 | 0x52de37 | 1 | 0 |
| 97 | 0x52e35b | 0x52e35f | 45 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052ddb0["FUN_0052ddb0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052ddb0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ddb0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ddbf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ddec` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52de1d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52de3c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52de5b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52de7a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52de99` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52deb8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ded7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52def6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52df15` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52df34` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52df53` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52df72` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52df91` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52dfb0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52dfcf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52dfee` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e00d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e02c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e04b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e06a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e089` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e0a8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e0c7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e0e6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e105` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e124` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e143` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e162` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e181` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e1a0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e1bf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e1de` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e1fd` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e21c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e23b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e25a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e279` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e298` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e2b7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e2d6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e2f1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e30c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e327` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e342` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531194` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5312a7` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5313be` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531422` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
