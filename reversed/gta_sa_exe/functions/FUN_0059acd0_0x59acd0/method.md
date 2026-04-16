# Function: `FUN_0059acd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59acd0` |
| **Signature** | `undefined FUN_0059acd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x59acd0\n0x59acd5"]
    BB1["Block 1\n0x59acd7\n0x59acdc"]
    BB2["Block 2\n0x59acde\n0x59ace4"]
    BB3["Block 3\n0x59ace5\n0x59ace5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59acd0 | 0x59acd5 | 0 | 2 |
| 1 | 0x59acd7 | 0x59acdc | 1 | 2 |
| 2 | 0x59acde | 0x59ace4 | 1 | 1 |
| 3 | 0x59ace5 | 0x59ace5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059acd0["FUN_0059acd0"]
    Unwind_00848230_caller["Unwind@00848230"]
    Unwind_00848230_caller --> FUN_0059acd0
    Unwind_008483eb_caller["Unwind@008483eb"]
    Unwind_008483eb_caller --> FUN_0059acd0
    Unwind_008483e0_caller["Unwind@008483e0"]
    Unwind_008483e0_caller --> FUN_0059acd0
    Unwind_0084833e_caller["Unwind@0084833e"]
    Unwind_0084833e_caller --> FUN_0059acd0
    Unwind_00848bf0_caller["Unwind@00848bf0"]
    Unwind_00848bf0_caller --> FUN_0059acd0
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_0059acd0
    Unwind_008458f0_caller["Unwind@008458f0"]
    Unwind_008458f0_caller --> FUN_0059acd0
    Unwind_00848cc8_caller["Unwind@00848cc8"]
    Unwind_00848cc8_caller --> FUN_0059acd0
    Unwind_0083c480_caller["Unwind@0083c480"]
    Unwind_0083c480_caller --> FUN_0059acd0
    FUN_006a35a0_caller["FUN_006a35a0"]
    FUN_006a35a0_caller --> FUN_0059acd0
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059acd0
    FUN_0070fae0_caller["FUN_0070fae0"]
    FUN_0070fae0_caller --> FUN_0059acd0
    Unwind_0083d498_caller["Unwind@0083d498"]
    Unwind_0083d498_caller --> FUN_0059acd0
    Unwind_00848593_caller["Unwind@00848593"]
    Unwind_00848593_caller --> FUN_0059acd0
    FUN_006b6620_caller["FUN_006b6620"]
    FUN_006b6620_caller --> FUN_0059acd0
    FUN_004ff900_caller["FUN_004ff900"]
    FUN_004ff900_caller --> FUN_0059acd0
    Unwind_0083d3ac_caller["Unwind@0083d3ac"]
    Unwind_0083d3ac_caller --> FUN_0059acd0
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_0059acd0 -->|"call"| FUN_007f2a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00848230` | `—` | `0x848230` |
| `Unwind@008483eb` | `—` | `0x8483eb` |
| `Unwind@008483e0` | `—` | `0x8483e0` |
| `Unwind@0084833e` | `—` | `0x84833e` |
| `Unwind@00848bf0` | `—` | `0x848bf0` |
| `FUN_00726df0` | `—` | `0x726df0` |
| `Unwind@008458f0` | `—` | `0x8458f0` |
| `Unwind@00848cc8` | `—` | `0x848cc8` |
| `Unwind@0083c480` | `—` | `0x83c480` |
| `FUN_006a35a0` | `—` | `0x6a35a0` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `Unwind@0083d498` | `—` | `0x83d498` |
| `Unwind@00848593` | `—` | `0x848593` |
| `FUN_006b6620` | `—` | `0x6b6620` |
| `FUN_004ff900` | `—` | `0x4ff900` |
| `Unwind@0083d3ac` | `—` | `0x83d3ac` |
| `FUN_00650a80` | `—` | `0x650a80` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `Unwind@00848a60` | `—` | `0x848a60` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006a29c0` | `—` | `0x6a29c0` |
| `Unwind@00848bb0` | `—` | `0x848bb0` |
| `FUN_005150e0` | `—` | `0x5150e0` |
| `Unwind@0083e538` | `—` | `0x83e538` |
| `Unwind@008379c0` | `—` | `0x8379c0` |
| `Unwind@008480c0` | `—` | `0x8480c0` |
| `Unwind@00848eb0` | `—` | `0x848eb0` |
| `Unwind@008487b0` | `—` | `0x8487b0` |
| `Unwind@0083fcf0` | `—` | `0x83fcf0` |
| `FUN_0067fd36` | `—` | `0x67fd36` |
| `Unwind@00848bd0` | `—` | `0x848bd0` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `Unwind@0083c7f9` | `—` | `0x83c7f9` |
| `Unwind@00837a40` | `—` | `0x837a40` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `Unwind@0083d82b` | `—` | `0x83d82b` |
| `Unwind@00848100` | `—` | `0x848100` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `Unwind@00848c96` | `—` | `0x848c96` |
| `Unwind@008488b0` | `—` | `0x8488b0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `Unwind@008432cc` | `—` | `0x8432cc` |
| `Unwind@0083d280` | `—` | `0x83d280` |
| `Unwind@00844b86` | `—` | `0x844b86` |
| `Unwind@0083d854` | `—` | `0x83d854` |
| `Unwind@0083c815` | `—` | `0x83c815` |
| `Unwind@0083c9e0` | `—` | `0x83c9e0` |
| `Unwind@0083d01b` | `—` | `0x83d01b` |
| `Unwind@00848198` | `—` | `0x848198` |
| `Unwind@008487f0` | `—` | `0x8487f0` |
| `Unwind@00848c80` | `—` | `0x848c80` |
| `Unwind@0083c6f9` | `—` | `0x83c6f9` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_0054dec0` | `—` | `0x54dec0` |
| `FUN_0045ca76` | `—` | `0x45ca76` |
| `FUN_006a3670` | `—` | `0x6a3670` |
| `Unwind@0083e700` | `—` | `0x83e700` |
| `Unwind@0083caa0` | `—` | `0x83caa0` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_006e67a0` | `—` | `0x6e67a0` |
| `Unwind@0083d85f` | `—` | `0x83d85f` |
| `Unwind@00844d10` | `—` | `0x844d10` |
| `Unwind@00848466` | `—` | `0x848466` |
| `FUN_00557530` | `—` | `0x557530` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |
| `Unwind@0083cfac` | `—` | `0x83cfac` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `Unwind@00847f80` | `—` | `0x847f80` |
| `Unwind@0083d1c0` | `—` | `0x83d1c0` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `Unwind@00848790` | `—` | `0x848790` |
| `FUN_00651210` | `—` | `0x651210` |
| `Unwind@00837a20` | `—` | `0x837a20` |
| `Unwind@0083dc61` | `—` | `0x83dc61` |
| `Unwind@0083ca01` | `—` | `0x83ca01` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `Unwind@0083d836` | `—` | `0x83d836` |
| `Unwind@0084858b` | `—` | `0x84858b` |
| `Unwind@00837210` | `—` | `0x837210` |
| `Unwind@0083cfa1` | `—` | `0x83cfa1` |
| `Unwind@0083da70` | `—` | `0x83da70` |
| `FUN_005ea390` | `—` | `0x5ea390` |
| `FUN_006a3060` | `—` | `0x6a3060` |
| `Unwind@00848450` | `—` | `0x848450` |
| `Unwind@0083ca2b` | `—` | `0x83ca2b` |
| `Unwind@00848300` | `—` | `0x848300` |
| `Unwind@00837f0d` | `—` | `0x837f0d` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `Unwind@0083c8b0` | `—` | `0x83c8b0` |
| `FUN_0050b510` | `—` | `0x50b510` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `Unwind@0083c4c0` | `—` | `0x83c4c0` |
| `Unwind@0083c7eb` | `—` | `0x83c7eb` |
| `Unwind@00848c5c` | `—` | `0x848c5c` |
| `Unwind@0083ca60` | `—` | `0x83ca60` |
| `Unwind@00848ce8` | `—` | `0x848ce8` |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `Unwind@0083c400` | `—` | `0x83c400` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_004ff7c0` | `—` | `0x4ff7c0` |
| `FUN_007211f0` | `—` | `0x7211f0` |
| `Unwind@008380c0` | `—` | `0x8380c0` |
| `Unwind@0083c9a0` | `—` | `0x83c9a0` |
| `Unwind@00848080` | `—` | `0x848080` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `Unwind@00837b4b` | `—` | `0x837b4b` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `Unwind@0083d4b0` | `—` | `0x83d4b0` |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `Unwind@0083cf96` | `—` | `0x83cf96` |
| `Unwind@00848c3b` | `—` | `0x848c3b` |
| `Unwind@0083d240` | `—` | `0x83d240` |
| `Unwind@0083d8a0` | `—` | `0x83d8a0` |
| `Unwind@0083cf80` | `—` | `0x83cf80` |
| `Unwind@00848b50` | `—` | `0x848b50` |
| `Unwind@00837710` | `—` | `0x837710` |
| `Unwind@0083c420` | `—` | `0x83c420` |
| `Unwind@0083d3b7` | `—` | `0x83d3b7` |
| `Unwind@008432d7` | `—` | `0x8432d7` |
| `Unwind@00848cc0` | `—` | `0x848cc0` |
| `FUN_0043fa00` | `—` | `0x43fa00` |
| `Unwind@0083d83e` | `—` | `0x83d83e` |
| `Unwind@00837c6b` | `—` | `0x837c6b` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `Unwind@00847ee0` | `—` | `0x847ee0` |
| `Unwind@0083ca40` | `—` | `0x83ca40` |
| `Unwind@0083d1e0` | `—` | `0x83d1e0` |
| `Unwind@0083ca20` | `—` | `0x83ca20` |
| `FUN_006aa296` | `—` | `0x6aa296` |
| `Unwind@008483f6` | `—` | `0x8483f6` |
| `FUN_00533170` | `—` | `0x533170` |
| `Unwind@0083d8ab` | `—` | `0x83d8ab` |
| `Unwind@00848c46` | `—` | `0x848c46` |
| `Unwind@00837a4b` | `—` | `0x837a4b` |
| `Unwind@00848a20` | `—` | `0x848a20` |
| `Unwind@00848088` | `—` | `0x848088` |
| `Unwind@008485c0` | `—` | `0x8485c0` |
| `Unwind@00848c64` | `—` | `0x848c64` |
| `Unwind@0083ca80` | `—` | `0x83ca80` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `Unwind@0083d820` | `—` | `0x83d820` |
| `Unwind@00838c60` | `—` | `0x838c60` |
| `Unwind@0083cfe0` | `—` | `0x83cfe0` |
| `FUN_00634740` | `—` | `0x634740` |
| `Unwind@0083e530` | `—` | `0x83e530` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `Unwind@0083bdf0` | `—` | `0x83bdf0` |
| `Unwind@0083cfeb` | `—` | `0x83cfeb` |
| `Unwind@0083e870` | `—` | `0x83e870` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_005edfb7` | `—` | `0x5edfb7` |
| `Unwind@00843260` | `—` | `0x843260` |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `Unwind@008482c6` | `—` | `0x8482c6` |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_004e4d10` | `—` | `0x4e4d10` |
| `FUN_00712810` | `—` | `0x712810` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `Unwind@00838360` | `—` | `0x838360` |
| `Unwind@00848153` | `—` | `0x848153` |
| `Unwind@00848710` | `—` | `0x848710` |
| `FUN_0054eb70` | `—` | `0x54eb70` |
| `Unwind@00846c40` | `—` | `0x846c40` |
| `Unwind@0083c731` | `—` | `0x83c731` |
| `Unwind@00837a2b` | `—` | `0x837a2b` |
| `Unwind@0083c770` | `—` | `0x83c770` |
| `Unwind@00848a40` | `—` | `0x848a40` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_006af910` | `—` | `0x6af910` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_006c2b80` | `—` | `0x6c2b80` |
| `FUN_006b8200` | `—` | `0x6b8200` |
| `Unwind@00843280` | `—` | `0x843280` |
| `Unwind@008432a0` | `—` | `0x8432a0` |
| `Unwind@0083cf8b` | `—` | `0x83cf8b` |
| `Unwind@0084859b` | `—` | `0x84859b` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00496760` | `—` | `0x496760` |
| `Unwind@0083e54e` | `—` | `0x83e54e` |
| `Unwind@00848378` | `—` | `0x848378` |
| `Unwind@008480cb` | `—` | `0x8480cb` |
| `Unwind@0083c9f6` | `—` | `0x83c9f6` |
| `Unwind@0083cfb4` | `—` | `0x83cfb4` |
| `Unwind@008432ab` | `—` | `0x8432ab` |
| `FUN_005d2900` | `—` | `0x5d2900` |
| `Unwind@0083e543` | `—` | `0x83e543` |
| `FUN_0059ec40` | `—` | `0x59ec40` |
| `Unwind@00848d10` | `—` | `0x848d10` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `Unwind@008482b0` | `—` | `0x8482b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x59acdf` | No | No |  |

## Reference Graph

**Incoming:** 462 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54e8e0` | thunk_FUN_0059acd0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5d28f0` | thunk_FUN_0059acd0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6b57f1` | FUN_006b57a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8327` | FUN_004d80b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ff4a` | FUN_0156ff00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51512f` | FUN_005150e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4183d3` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a07e` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfcab` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfcbf` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7259` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371b3` | Unwind@008371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371d3` | Unwind@008371d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8371f3` | Unwind@008371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837213` | Unwind@00837210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837713` | Unwind@00837710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837773` | Unwind@00837770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379c6` | Unwind@008379c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379d1` | Unwind@008379cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8379d9` | Unwind@008379d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a26` | Unwind@00837a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a2e` | Unwind@00837a2b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a46` | Unwind@00837a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837a4e` | Unwind@00837a4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837b4e` | Unwind@00837b4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837ba3` | Unwind@00837ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c26` | Unwind@00837c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c66` | Unwind@00837c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837c6e` | Unwind@00837c6b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f08` | Unwind@00837f02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837f10` | Unwind@00837f0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8380c3` | Unwind@008380c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838366` | Unwind@00838360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838c63` | Unwind@00838c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bdf3` | Unwind@0083bdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bff3` | Unwind@0083bff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c013` | Unwind@0083c010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c3c3` | Unwind@0083c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c3e3` | Unwind@0083c3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c403` | Unwind@0083c400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c423` | Unwind@0083c420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c443` | Unwind@0083c440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c463` | Unwind@0083c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c483` | Unwind@0083c480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c4a3` | Unwind@0083c4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c4c3` | Unwind@0083c4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c6f4` | Unwind@0083c6eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c702` | Unwind@0083c6f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c710` | Unwind@0083c707 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c71e` | Unwind@0083c715 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c72c` | Unwind@0083c723 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c73a` | Unwind@0083c731 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c753` | Unwind@0083c750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c773` | Unwind@0083c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c7f4` | Unwind@0083c7eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c802` | Unwind@0083c7f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c810` | Unwind@0083c807 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c81e` | Unwind@0083c815 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c82c` | Unwind@0083c823 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c83a` | Unwind@0083c831 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c893` | Unwind@0083c890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c8b3` | Unwind@0083c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c9a3` | Unwind@0083c9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c9ae` | Unwind@0083c9a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c9e6` | Unwind@0083c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c9f1` | Unwind@0083c9eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c9fc` | Unwind@0083c9f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca04` | Unwind@0083ca01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca26` | Unwind@0083ca20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca2e` | Unwind@0083ca2b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca46` | Unwind@0083ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca51` | Unwind@0083ca4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca63` | Unwind@0083ca60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ca83` | Unwind@0083ca80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83caa3` | Unwind@0083caa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cc83` | Unwind@0083cc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cce3` | Unwind@0083cce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf86` | Unwind@0083cf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf91` | Unwind@0083cf8b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cf9c` | Unwind@0083cf96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfa7` | Unwind@0083cfa1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfaf` | Unwind@0083cfac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfba` | Unwind@0083cfb4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfc5` | Unwind@0083cfbf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfd0` | Unwind@0083cfca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfdb` | Unwind@0083cfd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfe6` | Unwind@0083cfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cfee` | Unwind@0083cfeb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d016` | Unwind@0083d010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d021` | Unwind@0083d01b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d02c` | Unwind@0083d026 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d034` | Unwind@0083d031 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d063` | Unwind@0083d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d1c3` | Unwind@0083d1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d1e3` | Unwind@0083d1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d243` | Unwind@0083d240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d266` | Unwind@0083d260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d283` | Unwind@0083d280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d3b2` | Unwind@0083d3ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d3ba` | Unwind@0083d3b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d493` | Unwind@0083d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d49b` | Unwind@0083d498 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d4b6` | Unwind@0083d4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d4be` | Unwind@0083d4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d826` | Unwind@0083d820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d831` | Unwind@0083d82b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d839` | Unwind@0083d836 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d844` | Unwind@0083d83e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d84f` | Unwind@0083d849 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d85a` | Unwind@0083d854 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d865` | Unwind@0083d85f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d870` | Unwind@0083d86a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d883` | Unwind@0083d880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d88e` | Unwind@0083d888 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d8a6` | Unwind@0083d8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d8ae` | Unwind@0083d8ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83da73` | Unwind@0083da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc64` | Unwind@0083dc61 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e533` | Unwind@0083e530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e53e` | Unwind@0083e538 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e549` | Unwind@0083e543 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e551` | Unwind@0083e54e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e703` | Unwind@0083e700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e873` | Unwind@0083e870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fcf6` | Unwind@0083fcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83fd01` | Unwind@0083fcfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8408b3` | Unwind@008408b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843263` | Unwind@00843260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843283` | Unwind@00843280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432a6` | Unwind@008432a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432b1` | Unwind@008432ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432bc` | Unwind@008432b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432c7` | Unwind@008432c1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432d2` | Unwind@008432cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432dd` | Unwind@008432d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432e8` | Unwind@008432e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8432f3` | Unwind@008432ed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844b89` | Unwind@00844b86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844d13` | Unwind@00844d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844e39` | Unwind@00844e36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8458f3` | Unwind@008458f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846473` | Unwind@00846470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846c43` | Unwind@00846c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846c4e` | Unwind@00846c48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8474f3` | Unwind@008474f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847ea3` | Unwind@00847ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847ec3` | Unwind@00847ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847ee3` | Unwind@00847ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f03` | Unwind@00847f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f23` | Unwind@00847f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f43` | Unwind@00847f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f83` | Unwind@00847f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848083` | Unwind@00848080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84808e` | Unwind@00848088 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8480a6` | Unwind@008480a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8480c6` | Unwind@008480c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8480d1` | Unwind@008480cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8480e3` | Unwind@008480e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848103` | Unwind@00848100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84814e` | Unwind@0084814b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848159` | Unwind@00848153 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848173` | Unwind@00848170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8481a1` | Unwind@00848198 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848233` | Unwind@00848230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848253` | Unwind@00848250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8482b6` | Unwind@008482b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8482c1` | Unwind@008482bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8482c9` | Unwind@008482c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848306` | Unwind@00848300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848311` | Unwind@0084830b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84831c` | Unwind@00848316 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848341` | Unwind@0084833e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848381` | Unwind@00848378 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8483e6` | Unwind@008483e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8483f1` | Unwind@008483eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8483fc` | Unwind@008483f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848456` | Unwind@00848450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848461` | Unwind@0084845b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848469` | Unwind@00848466 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848483` | Unwind@00848480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8484c3` | Unwind@008484c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848503` | Unwind@00848500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848586` | Unwind@00848580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84858e` | Unwind@0084858b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848596` | Unwind@00848593 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84859e` | Unwind@0084859b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485a6` | Unwind@008485a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8485c3` | Unwind@008485c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848653` | Unwind@00848650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848673` | Unwind@00848670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848713` | Unwind@00848710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848793` | Unwind@00848790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8487b3` | Unwind@008487b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8487f3` | Unwind@008487f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8488b3` | Unwind@008488b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848913` | Unwind@00848910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a23` | Unwind@00848a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a43` | Unwind@00848a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a63` | Unwind@00848a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848ae3` | Unwind@00848ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
