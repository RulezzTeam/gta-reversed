# Function: `FUN_004c8e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8e60` |
| **Signature** | `undefined FUN_004c8e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8e60\n0x4c8e9d"]
    BB1["Block 1\n0x4c8ea3\n0x4c8ea9"]
    BB2["Block 2\n0x4c8eb0\n0x4c8eb8"]
    BB3["Block 3\n0x4c8ebe\n0x4c8ee8"]
    BB4["Block 4\n0x4c8eee\n0x4c8ef9"]
    BB5["Block 5\n0x4c8f7b\n0x4c8f81"]
    BB6["Block 6\n0x4c8ff6\n0x4c903c"]
    BB7["Block 7\n0x4c8f83\n0x4c8ff4"]
    BB8["Block 8\n0x4c8eff\n0x4c8f35"]
    BB9["Block 9\n0x4c8f37\n0x4c8f3c"]
    BB10["Block 10\n0x4c8f3c\n0x4c8f3c"]
    BB11["Block 11\n0x4c8f40\n0x4c8f67"]
    BB12["Block 12\n0x4c8f69\n0x4c8f76"]
    BB13["Block 13\n0x4c9042\n0x4c9050"]
    BB14["Block 14\n0x4c9052\n0x4c9080"]
    BB15["Block 15\n0x4c9080\n0x4c9080"]
    BB16["Block 16\n0x4c9082\n0x4c908e"]
    BB17["Block 17\n0x4c90a0\n0x4c90ae"]
    BB18["Block 18\n0x4c90bb\n0x4c90c0"]
    BB19["Block 19\n0x4c90b0\n0x4c90b9"]
    BB20["Block 20\n0x4c9090\n0x4c909c"]
    BB21["Block 21\n0x4c90c7\n0x4c90d8"]
    BB22["Block 22\n0x4c90de\n0x4c90e2"]
    BB23["Block 23\n0x4c90e8\n0x4c90ee"]
    BB24["Block 24\n0x4c90f0\n0x4c90f8"]
    BB25["Block 25\n0x4c90fe\n0x4c912b"]
    BB26["Block 26\n0x4c9131\n0x4c9138"]
    BB27["Block 27\n0x4c913a\n0x4c913a"]
    BB28["Block 28\n0x4c913d\n0x4c9144"]
    BB29["Block 29\n0x4c9146\n0x4c9181"]
    BB30["Block 30\n0x4c9183\n0x4c9189"]
    BB31["Block 31\n0x4c918b\n0x4c9198"]
    BB32["Block 32\n0x4c919a\n0x4c919a"]
    BB33["Block 33\n0x4c91a1\n0x4c91b1"]
    BB34["Block 34\n0x4c91bb\n0x4c91d5"]
    BB35["Block 35\n0x4c92f9\n0x4c92fe"]
    BB36["Block 36\n0x4c9300\n0x4c9306"]
    BB37["Block 37\n0x4c9308\n0x4c9330"]
    BB38["Block 38\n0x4c91db\n0x4c91e1"]
    BB39["Block 39\n0x4c91e7\n0x4c91ec"]
    BB40["Block 40\n0x4c92cf\n0x4c92f7"]
    BB41["Block 41\n0x4c91f2\n0x4c9226"]
    BB42["Block 42\n0x4c922c\n0x4c922f"]
    BB43["Block 43\n0x4c9235\n0x4c9243"]
    BB44["Block 44\n0x4c9249\n0x4c92cd"]
    BB45["Block 45\n0x4c9333\n0x4c9344"]
    BB46["Block 46\n0x4c934a\n0x4c9351"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB15
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB46
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB45
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB45
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8e60 | 0x4c8e9d | 0 | 2 |
| 1 | 0x4c8ea3 | 0x4c8ea9 | 1 | 1 |
| 2 | 0x4c8eb0 | 0x4c8eb8 | 2 | 2 |
| 3 | 0x4c8ebe | 0x4c8ee8 | 1 | 2 |
| 4 | 0x4c8eee | 0x4c8ef9 | 1 | 2 |
| 5 | 0x4c8f7b | 0x4c8f81 | 1 | 2 |
| 6 | 0x4c8ff6 | 0x4c903c | 1 | 1 |
| 7 | 0x4c8f83 | 0x4c8ff4 | 1 | 1 |
| 8 | 0x4c8eff | 0x4c8f35 | 1 | 2 |
| 9 | 0x4c8f37 | 0x4c8f3c | 1 | 1 |
| 10 | 0x4c8f3c | 0x4c8f3c | 2 | 2 |
| 11 | 0x4c8f40 | 0x4c8f67 | 1 | 1 |
| 12 | 0x4c8f69 | 0x4c8f76 | 2 | 1 |
| 13 | 0x4c9042 | 0x4c9050 | 5 | 2 |
| 14 | 0x4c9052 | 0x4c9080 | 1 | 1 |
| 15 | 0x4c9080 | 0x4c9080 | 2 | 2 |
| 16 | 0x4c9082 | 0x4c908e | 1 | 2 |
| 17 | 0x4c90a0 | 0x4c90ae | 1 | 2 |
| 18 | 0x4c90bb | 0x4c90c0 | 1 | 1 |
| 19 | 0x4c90b0 | 0x4c90b9 | 1 | 1 |
| 20 | 0x4c9090 | 0x4c909c | 1 | 1 |
| 21 | 0x4c90c7 | 0x4c90d8 | 4 | 2 |
| 22 | 0x4c90de | 0x4c90e2 | 2 | 2 |
| 23 | 0x4c90e8 | 0x4c90ee | 1 | 1 |
| 24 | 0x4c90f0 | 0x4c90f8 | 2 | 2 |
| 25 | 0x4c90fe | 0x4c912b | 1 | 2 |
| 26 | 0x4c9131 | 0x4c9138 | 1 | 2 |
| 27 | 0x4c913a | 0x4c913a | 1 | 1 |
| 28 | 0x4c913d | 0x4c9144 | 2 | 2 |
| 29 | 0x4c9146 | 0x4c9181 | 1 | 2 |
| 30 | 0x4c9183 | 0x4c9189 | 1 | 2 |
| 31 | 0x4c918b | 0x4c9198 | 1 | 2 |
| 32 | 0x4c919a | 0x4c919a | 1 | 1 |
| 33 | 0x4c91a1 | 0x4c91b1 | 2 | 1 |
| 34 | 0x4c91bb | 0x4c91d5 | 4 | 2 |
| 35 | 0x4c92f9 | 0x4c92fe | 1 | 2 |
| 36 | 0x4c9300 | 0x4c9306 | 1 | 2 |
| 37 | 0x4c9308 | 0x4c9330 | 1 | 1 |
| 38 | 0x4c91db | 0x4c91e1 | 1 | 2 |
| 39 | 0x4c91e7 | 0x4c91ec | 1 | 2 |
| 40 | 0x4c92cf | 0x4c92f7 | 1 | 1 |
| 41 | 0x4c91f2 | 0x4c9226 | 1 | 2 |
| 42 | 0x4c922c | 0x4c922f | 1 | 2 |
| 43 | 0x4c9235 | 0x4c9243 | 1 | 2 |
| 44 | 0x4c9249 | 0x4c92cd | 1 | 1 |
| 45 | 0x4c9333 | 0x4c9344 | 11 | 2 |
| 46 | 0x4c934a | 0x4c9351 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar7` | local | 1 |
| `iStack_24` | local | 48 |
| `iStack_2c` | local | 48 |
| `iStack_38` | local | 24 |
| `iStack_40` | local | 48 |
| `iStack_44` | local | 49 |
| `iStack_48` | local | 5 |
| `iStack_4c` | local | 3 |
| `iStack_50` | local | 3 |
| `iStack_54` | local | 5 |
| `iVar12` | local | 2 |
| `iVar8` | local | 6 |
| `iVar9` | local | 10 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `piVar10` | local | 6 |
| `ppuVar4` | local | 1 |
| `puStack_34` | local | 47 |
| `puVar2` | local | 1 |
| `puVar3` | local | 2 |
| `puVar5` | local | 1 |
| `uStack_18` | local | 48 |
| `uStack_20` | local | 48 |
| `uStack_28` | local | 48 |
| `uStack_30` | local | 48 |
| `uStack_3c` | local | 47 |
| `uStack_c` | local | 48 |
| `uVar11` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x732a20, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c3e0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x74a4c0, 8) |
| call_arg | callee: (ram, 0x7f0cd0, 8) |
| call_arg | callee: (ram, 0x4c7c10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x734900, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0dc0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8e60["FUN_004c8e60"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c8e60
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c8e60 -->|"call"| FUN_007f0dc0_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c8e60 -->|"call"| FUN_007edd90_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_004c8e60 -->|"call"| FUN_007f05a0_callee
    FUN_00732a20_callee["FUN_00732a20"]
    FUN_004c8e60 -->|"call"| FUN_00732a20_callee
    FUN_0059c3e0_callee["FUN_0059c3e0"]
    FUN_004c8e60 -->|"call"| FUN_0059c3e0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_004c8e60 -->|"call"| FUN_007348c0_callee
    FUN_0074a4c0_callee["FUN_0074a4c0"]
    FUN_004c8e60 -->|"call"| FUN_0074a4c0_callee
    FUN_007f0cd0_callee["FUN_007f0cd0"]
    FUN_004c8e60 -->|"call"| FUN_007f0cd0_callee
    FUN_004c7c10_callee["FUN_004c7c10"]
    FUN_004c8e60 -->|"call"| FUN_004c7c10_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c8e60 -->|"call"| FUN_007f0dc0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_004c8e60 -->|"call"| FUN_007348c0_callee
    FUN_00734900_callee["FUN_00734900"]
    FUN_004c8e60 -->|"call"| FUN_00734900_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_004c8e60 -->|"call"| FUN_007348c0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_004c8e60 -->|"call"| FUN_007348c0_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c8e60 -->|"call"| FUN_007f0dc0_callee
    FUN_007f0dc0_callee["FUN_007f0dc0"]
    FUN_004c8e60 -->|"call"| FUN_007f0dc0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_004c8e60 -->|"call"| FUN_007f0910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c8eda` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c8f57` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x4c8f6e` | No | No |  |
| `FUN_00732a20` | `—` | `0x732a20` | `0x4c8f95` | No | No |  |
| `FUN_0059c3e0` | `—` | `0x59c3e0` | `0x4c8fe1` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x4c8ff9` | No | No |  |
| `FUN_0074a4c0` | `—` | `0x74a4c0` | `0x4c9007` | No | No |  |
| `FUN_007f0cd0` | `—` | `0x7f0cd0` | `0x4c900d` | No | No |  |
| `FUN_004c7c10` | `—` | `0x4c7c10` | `0x4c901f` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c9072` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x4c9083` | No | No |  |
| `FUN_00734900` | `—` | `0x734900` | `0x4c9090` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x4c90b0` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x4c90bb` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c911b` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c9155` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x4c915f` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c9173` | No | No |  |
| `FUN_004c7c10` | `—` | `0x4c7c10` | `0x4c91c5` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c91f3` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c9200` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x4c920a` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c9215` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c924e` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x4c9255` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c925e` | No | No |  |
| `FUN_007f0b00` | `—` | `0x7f0b00` | `0x4c9269` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x4c92b6` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c92c1` | No | No |  |
| `FUN_007f0dc0` | `—` | `0x7f0dc0` | `0x4c92da` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x4c92e4` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c92ef` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c9309` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c9316` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x4c9320` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c932b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9638` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
